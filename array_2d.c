#include <stdio.h>
int main() {
    int arr[2][3];  // 2 rows, 3 columns
    int i, j;

    // Input values
    printf("Enter elements of 2x3 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Output values
    printf("Matrix is:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
