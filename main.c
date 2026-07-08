#include <stdio.h>
#include "header/common.h"
#include "header/token.h"
#include "header/vector.h"
#include "header/string.h"

int main() {

    START_CLOCK
    string str = create_string("test");
    
    for(int i = 0; i < size_string(str); ++i) {
        for(int j = i; j < size_string(str); ++j) { 
            printf("Subtring (%d, %d): %s\n", i, j, substring(str, i, j).data); 
        }
    }

    printf("%s\n", str.data);
    printf("%d\n", (int)str.size);
    print_size_string(str);
    END_CLOCK
    return 0;
}


