#ifndef STRING_H
#define STRING_H
#include <stdio.h>

#include "common.h"

#define print_size_string(str) do { \
    printf("Size of string: %zu\n", (str).size);\
} while(0)

#define size_string(str) (str).size


typedef struct {
    size_t size;
    char *data;
} string;

bool compare_string_ss(string s1, string s2);
bool compare_string_sc(string s1, char *s2);
string create_string(char *data);
string substring(string str, u32 left_idx, u32 right_idx);
string substring_size(string str, u32 left_idx, u32 size);

#endif
