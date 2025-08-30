#include <stdio.h>
#include <ctype.h>
int main() {
    char ch = 'A';

    printf("isalpha('%c') = %d\n", ch, isalpha(ch));  // 1 if alphabet
    printf("isdigit('5') = %d\n", isdigit('5'));     // 1 if digit
    printf("islower('%c') = %d\n", ch, islower(ch));
    printf("toupper('%c') = %c\n", ch, tolower(ch));
    printf("tolower('%c') = %c\n", ch, tolower(ch));

    return 0;
}
