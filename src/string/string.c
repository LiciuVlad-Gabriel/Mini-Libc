// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	int cnt = 0;
	while (*source != '\0') {
		*destination = *source;
		destination++;
		source++;
		cnt++;
	}
	*destination = '\0';
	while (cnt != 0) {
		source--;
		destination--;
		cnt--;
	}
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	char *copy = destination;
	size_t cnt = 0;
	while (*source && cnt < len) {
		*copy = *source;
		copy++;
		source++;
		cnt++;
	}
	while (cnt < len)
	{
		*copy = '\0';
		copy++;
		cnt++;
	}
	return destination;
}

char *strcat(char *destination, const char *source)
{
	char *copy = destination;
	while (*copy) {
		copy++;
	}
	while (*source) {
		*copy = *source;
		source++;
		copy++;
	}
	*copy = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	char *copy = destination;
	while (*copy) {
		copy++;
	}
	for (size_t i = 0;*source && i < len;i++) {
		*copy = *source;
		source++;
		copy++;
	}
	*copy = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	while (*str1 && *str2 && *str1 == *str2) {
		str1++;
		str2++;
	}
	if (*str1 == '\0' && *str2) {
		return -1;
	} else {
		if (*str1 && *str2 == '\0') {
			return 1;
		} else {
			if (*str1 > *str2) {
				return 1;
			} else {
				if (*str2 > *str1) {
					return -1;
				} else {
					return 0;
				}
			}
		}
	}
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	size_t i = 0;
	while (*str1 && *str2 && *str1 == *str2 && i < len)
	{
		str1++;
		str2++;
		i++;
	}
	if (i == len) {
		return 0;
	} else {
		if (*str1 == '\0' && *str2) {
			return -1;
		} else {
			if (*str1 && *str2 == '\0') {
				return 1;
			} else {
				if (*str1 > *str2) {
					return 1;
				} else {
					if (*str2 > *str1) {
						return -1;
					} else {
						return 0;
					}
				}
			}
		}
	}
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	while(*str && (int) *str != c)
	{
		str++;
	}
	if ((int) *str == c)
		return (char *) str;
	return NULL;
}

char *strrchr(const char *str, int c)
{
	char *prev = NULL;
	while (*str)
	{
		if ((int)*str == c)
			prev = (char *) str;
		str++;
	}
	if ((int) *str == c)
		return (char *) str;
	return prev;
}

char *strstr(const char *haystack, const char *needle)
{
	int len = strlen(needle);
	while (*haystack)
	{
		int i = 0;
		for (i = 0;i < len && haystack[i];i++)
		{
			if (haystack[i] != needle[i])
				break;
		}
		if (i == len)
			return (char *)haystack;
		haystack++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	int len = strlen(needle);
	char *str = NULL;
	while (*haystack)
	{
		int i = 0;
		for (i = 0;i < len && haystack[i];i++)
		{
			if (haystack[i] != needle[i])
				break;
		}
		if (i == len)
			str = (char *)haystack;
		haystack++;
	}
	return str;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	return strncpy(destination, source, num);
}

void *memmove(void *destination, const void *source, size_t num)
{
	return strncpy(destination, source, num);
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	return strncmp(ptr1, ptr2, num);
}

void *memset(void *source, int value, size_t num)
{
	char *copy = source;
	while (num) {
		*(copy + num - 1) = (char) value;
		num--;
	}

	return copy;
}

