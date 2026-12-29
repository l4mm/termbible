#include "utils.h"
#include <string.h>

#define TRUE 1
#define FALSE 0

int isequal(const char* target, const char* str) {
    if (strcmp(target, str) == 0)
        return TRUE;
    
    return FALSE;
}

int isequald(const char* target, const char* str1, const char* str2) {
    if ( strcmp(target, str1) == 0 || strcmp(target, str2) == 0 )
        return TRUE;

    return FALSE;
}
