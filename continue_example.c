#include <stdio.h>
int main() {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            continue;  // Skip 5, go to next iteration
        }
        printf("%d ", i);
    }
    return 0;
}
