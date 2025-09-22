#include <stdio.h>
#include "mathutil.h"
#include "strutil.h"

int main(void) {
    int a = 7, b = 5;
    printf("add(%d,%d) = %d\n", a, b, add(a,b));
    printf("sub(%d,%d) = %d\n", a, b, sub(a,b));

    int v1[] = {1,2,3};
    int v2[] = {4,5,6};
    printf("dot([1,2,3],[4,5,6]) = %lld\n", dot_i32(v1, v2, 3));

    char buf[] = "   hello world  \n";
    size_t n = str_trim(buf);
    printf("trim => \"%s\" (len=%zu), starts_with(\"he\")=%s\n",
           buf, n, str_starts_with(buf, "he") ? "true" : "false");
    return 0;
}
