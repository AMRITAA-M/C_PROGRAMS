#include <stdio.h>
#include <string.h>  // for strcpy()

// Define structure
struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    // Declare structure variable
    struct Student s1;

    // Assign values
    s1.roll = 1;
    strcpy(s1.name, "Amritaa");  // copy string into char array
    s1.marks = 89.5;

    // Display values
    printf("Roll: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}
