#include <stdio.h>
#include "header/common.h"
#include "header/vector.h"


int main() {
    START_CLOCK

    vector(TokenType) tokens_vector;
    init_vector(tokens_vector, 10);
    push_back(tokens_vector, PLUS);
    free_vector(tokens_vector);
    END_CLOCK
    return 0;
}


