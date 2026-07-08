#include "common.h"
#include "string.h"
#include "vector.h"
#include "token.h"

typedef struct {
    u32 start;
    u32 current;
    u16 line;
    u8 is_at_end;
    string source;
    vector(Token) tokens;
} Scanner;

Scanner create_scanner(string str);
void scan_tokens();
void scan_token(Scanner scanner);
u8 is_at_end(Scanner scanner);
