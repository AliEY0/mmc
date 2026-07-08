#include "../header/string.h"
#include <stdlib.h>


string create_string(char *data) {
    int size = 0;
    while(*(data + size) != '\0')
        size++;
    string str;
    str.size = size;
    str.data = (char*)malloc(size + 1);
    for(int i = 0; i < size; ++i)
        str.data[i] = data[i];
    str.data[size] = '\0';
    return str;
}

string substring(string str, uint32_t left_idx, uint32_t right_idx) {
    u32 diff = right_idx - left_idx + 1;
    char *data = malloc(diff);
    for(u32 i = 0; i < diff; ++i) {
        data[i] = str.data[left_idx + i];
    }
    string substr = create_string(data);
    return substr;
}
