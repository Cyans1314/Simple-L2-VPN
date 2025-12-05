/**
 * debug.h
 * Function: Provides macro definitions for debugging and error handling
 * Author: Cyans from Chang'an University
 */

#ifndef _UTILS_H
#define _UTILS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#define DEBUG_ENABLE 1 

#ifdef DEBUG_ENABLE
    #define DEBUG_LOG(format, ...) \
        fprintf(stdout, "[DEBUG] " format "\n", ##__VA_ARGS__)
#else
    #define DEBUG_LOG(format, ...) ((void)0) 
#endif

#define DEBUG_ERROR(format, ...) do { \
    fprintf(stderr, "[FATAL] " format ": %s\n", ##__VA_ARGS__, strerror(errno)); \
    exit(1); \
} while(0)

#endif