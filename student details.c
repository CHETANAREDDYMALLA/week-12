#include <stdio.h>

struct Address {
    int hno;
    char city[30];
    int pin;
};

struct Student {
    char name[50];
    int rollno;
    int marks[6];
    struct Address addr;
};

int main() {
    struct Student s;
    int i;
    printf("Enter Student Name: ");
    scanf("%s", s.name);

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);

    printf("Enter marks of 6 subjects:\n");
    for (i = 0; i < 6; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%d", &s.marks[i]);
    }
    printf("Enter House Number: ");
    scanf("%d", &s.addr.hno);

    printf("Enter City: ");
    scanf("%s", s.addr.city);

    printf("Enter Pin Code: ");
    scanf("%d", &s.addr.pin);
    printf("\n Student Details \n");
    printf("Name       : %s\n", s.name);
    printf("Roll No    : %d\n", s.rollno);

    printf("Marks      : ");
    for (i = 0; i < 6; i++) {
        printf("%d ", s.marks[i]);
    }
    printf("\n");

    printf("Address    :\n");
    printf("  House No : %d\n", s.addr.hno);
    printf("  City     : %s\n", s.addr.city);
    printf("  Pin Code : %d\n", s.addr.pin);

    return 0;
}

