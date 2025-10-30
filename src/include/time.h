/* SPDX-License-Identifier: BSD-3-Clause */
#ifndef __TIME_H__
#define __TIME_H__ 1

#ifdef __cplusplus
extern "C" {
#endif

#ifndef __TIMESPEC_DEFINED
#define __TIMESPEC_DEFINED 1
struct timespec {
    long tv_sec;
    long tv_nsec;
};
#endif

int nanosleep(const struct timespec *req, struct timespec *rem);
unsigned int sleep(unsigned int seconds);

#ifdef __cplusplus
}
#endif

#endif
