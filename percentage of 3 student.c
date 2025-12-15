#include <stdio.h>

struct Student {
    char name[50];
    int rollno;
    int marks[6];
    float percentage;
};

int main() {
    struct Student s[3];
    int i, j;
    int total;
    for (i = 0; i < 3; i++) {
        total = 0;
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter marks of 6 subjects:\n");
        for (j = 0; j < 6; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            total = total+ s[i].marks[j];
        }
        s[i].percentage = (total / 600.0) * 100;
    }
    printf("\n-------------------------------------------------------------\n");
    printf("| %-10s | %-6s | %-12s |\n", "Name", "RollNo", "Percentage");
    printf("-------------------------------------------------------------\n");

    for (i = 0; i < 3; i++) {
        printf("| %-10s | %-6d | %-11.2f%% |\n",
               s[i].name, s[i].rollno, s[i].percentage);
    }

    printf("-------------------------------------------------------------\n");

    return 0;
}

