#include <stdio.h>
#include "header/vector.h"


int main() {
    vector(u64) v_u64;
    init_vector(v_u64, 10); 

    for(u64 i = 0; i < 10; ++i) {
        set(v_u64, i, i);
    }
    for(u64 i = 0; i < 10; ++i) {
        printf("%ld\n", v_u64.data[i]);
    }

    push_back(v_u64, 10);

    printf("Size: %d | Capacity: %d\n", (int)v_u64.size, (int)v_u64.capacity);
    set(v_u64, 122, 1);
    return 0;
}


