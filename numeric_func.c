#include <stdio.h>
#include <math.h>
int main() {
    double x = 9.0, y = 2.0;

    printf("sqrt(%.2f) = %.2f\n", x, sqrt(x));
    printf("pow(%.2f, %.2f) = %.2f\n", x, y, pow(x, y));
    printf("ceil(3.4) = %.2f\n", ceil(3.4));
    printf("floor(3.4) = %.2f\n", floor(3.4));
    printf("abs(-5) = %d\n", abs(-5));

    return 0;
}
