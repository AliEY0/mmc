#include "../header/scanner.h"
#include "../header/vector.h"



Scanner create_scanner(string str) {
    vector(Token) tokens;    
    Scanner scanner = {0, 0, 1, 0, str};
    init_vector(scanner.tokens, 1);
    return scanner;
}

void scan_tokens(Scanner scanner) {
    while(!scanner.is_at_end) {
        scanner.start = scanner.current;
        scan_token(scanner);
    }
    string str = create_string("");
    Token token = { EF, str, scanner.line };
    push_back(scanner.tokens, token);
}

u8 is_at_end(Scanner scanner) {
    if(scanner.current >= size_string(scanner.source))
        return 1;
    return 0;
}
