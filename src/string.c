#include "../header/string.h"
#include <stdlib.h>

bool compare_string_sc(string s1, char *s2) {
    size_t size_s2 = 0;
    while(*(s2 + size_s2) != '\0')
        ++size_s2;
    if(s1.size != size_s2)
        return false;
    size_t n = s1.size;
    for(int i = 0; i < n; ++i) {
        if(s1.data[i] != s2[i])
            return false;
    }
    return true;
}

bool compare_string_ss(string s1, string s2) {
    if(s1.size != s2.size)
        return false;
    size_t n = s1.size;
    for(int i = 0; i < n; ++i) {
        if(s1.data[i] != s2.data[i])
            return false;
    }
    return true;
}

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

string substring_size(string str, uint32_t left_idx, uint32_t size) {
    u32 diff = (left_idx + size - 1) - left_idx + 1;
    char *data = malloc(diff);
    for(u32 i = 0; i < diff; ++i) {
        data[i] = str.data[left_idx + i];
    }
    string substr = create_string(data);
    return substr;
}
