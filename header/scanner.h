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

bool is_alpha_numeric(char c);
bool is_alpha(char c);
char peek_next(Scanner *scanner);
bool is_digit(char c);
void get_number(Scanner *scanner);
void get_string(Scanner *scanner);
char peek(Scanner *scanner);
void add_token(Scanner *scanner, TokenType type);
char next_char(Scanner *scanner);
Scanner create_scanner(string str);
void scan_tokens();
void scan_token(Scanner *scanner);
bool is_at_end(Scanner *scanner);
bool match(Scanner *scanner, char expected);
