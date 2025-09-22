#include "mathutil.h"

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }

long long dot_i32(const int *a, const int *b, size_t n) {
    long long acc = 0;
    for (size_t i = 0; i < n; ++i) acc += (long long)a[i] * (long long)b[i];
    return acc;
}
