#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    int i;
    struct Student s[3];  // array of 3 students

    // Input data
    for (i = 0; i < 3; i++) {
        printf("Enter Roll, Name, Marks for Student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    // Display data
    printf("\nStudent Details:\n");
    for (i = 0; i < 3; i++) {
        printf("Roll: %d, Name: %s, Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
