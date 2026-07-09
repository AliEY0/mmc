#include <stdio.h>
#include "header/common.h"
#include "header/token.h"
#include "header/vector.h"
#include "header/string.h"
#include "header/scanner.h"

int main() {

    START_CLOCK
    string input = create_string("1 + 1 = 2");

    Scanner scanner = create_scanner(input);
    scan_tokens(&scanner);
        
    printf("%zu\n", scanner.tokens.size); 
    printf("String: %s\n", scanner.source.data); 


    int n = scanner.tokens.size;
    printf("Aantal tokens: %d\n", n);

    for(int i = 0; i < n; ++i) {
        printf("Enum: %d\n", (int)scanner.tokens.data[i].type);
    }

    END_CLOCK
    return 0;
}


