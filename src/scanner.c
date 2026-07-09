#include "../header/scanner.h"
#include "../header/vector.h"

bool is_alpha_numeric(char c) {
    return is_alpha(c) || is_digit(c);
}

void get_identifier(Scanner *scanner){

    while( is_alpha_numeric(peek(scanner))) next_char(scanner);
    //AddToken(TokenType::IDENTIFIER);
    string text =  substring_size(scanner->source, scanner->start, scanner->current - scanner->start);    
    TokenType type = IDENTIFIER;
    if( compare_string_sc(text, "and")) type = AND;
    else if( compare_string_sc(text, "else")) type = ELSE;
    else if( compare_string_sc(text, "false")) type = FALSE;
    else if( compare_string_sc(text, "for")) type = FOR;
    else if( compare_string_sc(text, "if")) type = IF;
    else if( compare_string_sc(text, "or")) type = OR;
    else if( compare_string_sc(text, "true")) type = TRUE;
    else if( compare_string_sc(text, "while")) type = WHILE;
    add_token(scanner, type);
}

void get_string(Scanner *scanner) {
    while (peek(scanner) != '"' && !is_at_end(scanner)) {
        if (peek(scanner) == '\n') scanner->line++;
            next_char(scanner);
    }
    if (is_at_end(scanner)) {
      return;
    }
    next_char(scanner);
    //string str = substring_size(scanner.source, scanner.start + 1, scanner.current - 1);
    add_token(scanner, STRING);
}

char peek(Scanner *scanner) {
    if(is_at_end(scanner)) return '\n';
    return scanner->source.data[scanner->current];
}

Scanner create_scanner(string str) {
    vector(Token) tokens;    
    Scanner scanner = {0, 0, 1, 0, str};
    init_vector(scanner.tokens, 1);
    return scanner;
}

bool is_at_end(Scanner *scanner) {
    //printf("Scanner current: %d\nString size: %zu\n", scanner->current, (size_string(scanner->source)));
    if(scanner->current >= size_string(scanner->source))
        return 1;
    return 0;
}

char next_char(Scanner *scanner) {
    return scanner->source.data[scanner->current++];
}


void add_token(Scanner *scanner, TokenType type) {
    string lexeme = substring_size(scanner->source, scanner->current, scanner->current - scanner->start);
    Token token = {type, lexeme, scanner->line}; 
    push_back(scanner->tokens, token);
}


bool match(Scanner *scanner, char expected) {
    if(is_at_end(scanner))
        return false;
    if(scanner->source.data[scanner->current] != expected)
        return false;
    scanner->current++;
    return true;
}
bool is_digit(char c){
    return (c >= '0' && c <= '9');
}

char peek_next(Scanner *scanner){
    if((scanner->current + 1) >= size_string(scanner->source))
        return '\n';
    return scanner->source.data[scanner->current + 1];
}

void get_number(Scanner *scanner) {
    while(is_digit(peek(scanner)))
        next_char(scanner);
    
    if(peek(scanner) == '.' && is_digit(peek_next(scanner))){
        next_char(scanner);
        while(is_digit(peek(scanner))) next_char(scanner);    
    }
    add_token(scanner, NUMBER);
}

bool is_alpha(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c=='_');
}


void scan_token(Scanner *scanner) {
    char c = next_char(scanner);
    printf("current: %d, end: %zu, Current char: %c\n", scanner->current, scanner->source.size, c); 
    switch (c) {
        case '(': add_token(scanner, LEFT_PAREN); break;
        case ')': add_token(scanner, RIGHT_PAREN); break;
        case '{': add_token(scanner, LEFT_BRACE); break;
        case '}': add_token(scanner, RIGHT_BRACE); break;
        case ',': add_token(scanner, COMMA); break;
        case '.': add_token(scanner, DOT); break;
        case '-': add_token(scanner, MINUS); break;
        case '+': add_token(scanner, PLUS); break;
        case ';': add_token(scanner, SEMICOLON); break;
        case '*': add_token(scanner, STAR); break; 
        case '!': add_token(scanner, match(scanner, '=') ? BANG_EQUAL : BANG);break; 
        case '=': add_token(scanner, match(scanner, '=') ? EQUAL_EQUAL : EQUAL);break; 
        case '<': add_token(scanner, match(scanner, '=') ? LESS_EQUAL : LESS);break; 
        case '>': add_token(scanner, match(scanner, '=') ? GREATER_EQUAL : GREATER);break; 
        case '?': add_token(scanner, QUESTION_MARK); break; 
        case ':': add_token(scanner, COLON); break; 
        case 'p': add_token(scanner, PRINT); break; 
        case '/': if(match(scanner, '/')){
            while(peek(scanner) != '\n' && !is_at_end(scanner)) next_char(scanner);
        } else{
            add_token(scanner, SLASH);
        }
        case ' ':
        case '\r':
        case '\t':
            break;
        case '\n':
            add_token(scanner, NEWLINE);
            scanner->line++;
            break;
        case '"': get_string(scanner); break;
        default:
            if(is_digit(c)) get_number(scanner);
            if(is_alpha(c)) get_identifier(scanner);
            break;
    }
}

void scan_tokens(Scanner *scanner) {
    while(!is_at_end(scanner)) {
        scanner->start = scanner->current;
        scan_token(scanner);
    }
    string str = create_string("");
    Token token = { EF, str, scanner->line };
    push_back(scanner->tokens, token);
}


