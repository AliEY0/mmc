#ifndef VECTOR_H
#define VECTOR_H

#include <stdlib.h>
#include <stdio.h>
#include "common.h"

#define vector(type) struct {\
    type *data;\
    size_t size;\
    size_t capacity;\
}

#define set(vec, idx, val) do { \
    if(idx >= vec.capacity) { \
        fprintf(stderr, "Je kan op deze index (%d) geen waarde initialiseren\n", (int)(idx));\
        return 0;\
    }\
    vec.data[(idx)] = (val);\
    ++vec.size;\
    } while(0) 

#define init_vector(vec, n) do { \
    (vec).data = malloc((n) * sizeof(*(vec.data))); \
    if(!(vec).data) { \
        fprintf(stderr, "malloc failed!\n"); \
        abort(); \
    } \
    (vec).size = 0; \
    (vec).capacity = (n); \
} while (0)

#define push_back(vec, val) do { \
    if(vec.size >= vec.capacity) {\
        vec.capacity *= 2;\
        vec.data = realloc(vec.data, vec.capacity * sizeof(*vec.data));\
    }\
    vec.data[vec.size++] = (val);\
} while(0)

#define free_vector(vec) do {\
    (vec).size = 0; \
    (vec).capacity = 0; \
    free((vec).data); \
} while(0) 



#endif
