#include <stdio.h>
int main() {
    int a = 100;
    int *p = &a;      // pointer to a
    int **q = &p;     // pointer to pointer

    printf("Value of a = %d\n", a);
    printf("Value using *p = %d\n", *p);
    printf("Value using **q = %d\n", **q);

    return 0;
}
