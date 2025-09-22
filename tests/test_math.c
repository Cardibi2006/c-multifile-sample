#include <stdio.h>
#include <stdlib.h>
#include "mathutil.h"

static void expect_eq_ll(long long got, long long want, const char *msg) {
    if (got != want) {
        fprintf(stderr, "[FAIL] %s: got=%lld want=%lld\n", msg, got, want);
        exit(1);
    }
}

int main(void) {
    expect_eq_ll(add(2,3), 5, "add");
    expect_eq_ll(sub(10,3), 7, "sub");

    int a[] = {1,2,3,4};
    int b[] = {5,6,7,8};
    expect_eq_ll(dot_i32(a,b,4), 70, "dot");
    printf("[OK] all tests passed\n");
    return 0;
}
