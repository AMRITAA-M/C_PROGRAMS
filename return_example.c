#include <stdio.h>
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Negative number entered. Exiting program.\n");
        return 0;  // Exit program immediately
    }

    printf("You entered %d\n", num);
    return 0;
}
