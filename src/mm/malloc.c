// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>


void *malloc(size_t size)
{
    void *ptr = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (ptr == MAP_FAILED) {
        return NULL;
    }
	mem_list_add(ptr, size);
    return ptr;
}

void *calloc(size_t nmemb, size_t size)
{
    void *ret = mmap(NULL, nmemb * size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (ret == MAP_FAILED)
    {
        return NULL;
    }
    return ret;
}

void free(void *ptr)
{
    struct mem_list *block = mem_list_find(ptr);
    munmap(block->start, block->len);
    mem_list_del(block->start);
	return;
}



void *realloc(void *ptr, size_t size)
{
    void *ret = mremap(ptr, sizeof(ptr), size, 0);
    if (ret == MAP_FAILED)
    {
        return NULL;
    }
    return ret;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	ptr = realloc(ptr, nmemb*size);
	return ptr;
}
