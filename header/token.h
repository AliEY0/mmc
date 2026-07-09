#ifndef TOKEN_H
#define TOKEN_H
#include "string.h"

extern const char *all_tokens_types[];

#define print_enum(n) do { \
    printf("%s\n", all_tokens_types[n]); \
} while(0)


typedef enum {

    // Single-character tokens.
  LEFT_PAREN    = 1,
  RIGHT_PAREN   = 2,
  LEFT_BRACE    = 3,
  RIGHT_BRACE   = 4,
  COMMA         = 5,
  DOT           = 6,
  MINUS         = 7,
  PLUS          = 8,
  SEMICOLON     = 9,
  SLASH         = 10,
  STAR          = 11,
  QUESTION_MARK = 12,
  COLON         = 13,
  NEWLINE       = 14,

  // One or two character tokens.
  BANG          = 15,
  BANG_EQUAL    = 16,
  EQUAL         = 17,
  EQUAL_EQUAL   = 18,
  GREATER       = 19,
  GREATER_EQUAL = 20,
  LESS          = 21,
  LESS_EQUAL    = 22,

  // Literals.
  IDENTIFIER    = 23,
  STRING        = 24,
  NUMBER        = 25,

  // Keywords.
  AND           = 26,
  CLASS         = 27,
  ELSE          = 28,
  FALSE         = 29,
  FUN           = 30,
  FOR           = 31,
  IF            = 32,
  NIL           = 33,
  OR            = 34,
  PRINT         = 35,
  RETURN        = 36,
  SUPER         = 37,
  THIS          = 38,
  TRUE          = 39,
  VAR           = 40,
  WHILE         = 41,

  EF            = 42 // End of file
} TokenType;

typedef struct {
    TokenType type;
    string lexeme;
    int line;
} Token;



#endif
