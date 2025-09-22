#include "strutil.h"
#include <string.h>

static inline int is_space(unsigned char c){
    return c==' '||c=='\t'||c=='\n'||c=='\r'||c=='\f'||c=='\v';
}

bool str_starts_with(const char *s, const char *prefix) {
    if (!s || !prefix) return false;
    while (*prefix) {
        if (*s++ != *prefix++) return false;
    }
    return true;
}

size_t str_trim(char *s) {
    if (!s) return 0;
    size_t len = strlen(s);
    size_t start = 0, end = len;

    while (start < len && is_space((unsigned char)s[start])) start++;
    while (end > start && is_space((unsigned char)s[end-1])) end--;

    size_t newlen = end - start;
    if (start > 0 && newlen > 0) memmove(s, s + start, newlen);
    s[newlen] = '\0';
    return newlen;
}
