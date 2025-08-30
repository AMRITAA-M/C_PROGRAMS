#include <stdio.h>
#include <string.h>

struct Address {
    char city[20];
    int pincode;
};

struct Student {
    int roll;
    char name[20];
    struct Address addr;  // nested structure
};

int main() {
    struct Student s1;

    // Input values
    s1.roll = 101;
    strcpy(s1.name, "Kiran");
    strcpy(s1.addr.city, "Puducherry");
    s1.addr.pincode = 605107;

    // Output values
    printf("Roll: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("City: %s\n", s1.addr.city);
    printf("Pincode: %d\n", s1.addr.pincode);

    return 0;
}
