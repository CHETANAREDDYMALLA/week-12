#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;
    int choice;

    printf("Choose data type to enter:\n");
    printf("1. Integer\n");
    printf("2. Float\n");
    printf("3. Character\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Enter an integer: ");
            scanf("%d", &d.i);
            printf("You entered integer: %d\n", d.i);
            break;
        case 2:
            printf("Enter a float: ");
            scanf("%f", &d.f);
            printf("You entered float: %.2f\n", d.f);
            break;
        case 3:
            printf("Enter a character: ");
            scanf(" %c", &d.c); 
            printf("You entered character: %c\n", d.c);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}


