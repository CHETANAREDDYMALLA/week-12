#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

int main() {
    struct Employee emp;
    printf("Enter Employee Name: ");
    scanf("%s", emp.name);

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Salary: ");
    scanf("%f", &emp.salary);
    printf("\nEmployee Details:\n");
    printf("Name   : %s\n", emp.name);
    printf("ID     : %d\n", emp.id);
    printf("Salary : %.2f\n", emp.salary);

    return 0;
}

