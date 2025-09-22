#ifndef STRUTIL_H
#define STRUTIL_H

#include <stdbool.h>
#include <stddef.h>

bool str_starts_with(const char *s, const char *prefix);
size_t str_trim(char *s); // обрезает пробелы по краям, возвращает новую длину

#endif // STRUTIL_H
