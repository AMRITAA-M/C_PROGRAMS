#include <stdio.h>
int main() {
    int a = 10;       // normal variable
    int *p;           // pointer to int

    p = &a;           // store address of a in p

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);
    printf("Pointer p stores = %p\n", p);
    printf("Value at address stored in p = %d\n", *p);  // dereferencing

    return 0;
}
