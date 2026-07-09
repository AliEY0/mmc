#ifndef COMMON_H
#define COMMON_H

#include <stdint.h>
#include <time.h>

#define u64 uint64_t
#define i64 int64_t
#define u32 uint32_t
#define i32 int32_t
#define u16 uint16_t
#define i16 int16_t
#define u8  uint8_t 
#define i8  int8_t 
#define bool uint8_t
#define false (uint8_t)0
#define true (uint8_t)1


#define START_CLOCK \
    clock_t start, end; \
    double cpu_time_used;\
    start = clock();

#define END_CLOCK \
    end = clock(); \
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC; \
    printf("Uitvoeringstijd: %f seconden\n", cpu_time_used);


#endif
