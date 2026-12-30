#include <stdio.h>

int main(void) {
    int a = 5;
    int b = 20;
    int *p = &a;
    *p = 12;
    p = &b;
    *p = *p + 3;
    printf("%d %d %d\n", a, b, *p);
    return 0;
}
