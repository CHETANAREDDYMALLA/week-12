#include <stdio.h>
enum Day {
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

int main() {
    enum Day today;
    int choice;

    printf("Enter a number for the day (1 for Monday, 2 for Tuesday, ..., 7 for Sunday): ");
    scanf("%d", &choice);
    today = (enum Day)choice;

    switch(today) {
        case MONDAY:    printf("Today is Monday\n"); break;
        case TUESDAY:   printf("Today is Tuesday\n"); break;
        case WEDNESDAY: printf("Today is Wednesday\n"); break;
        case THURSDAY:  printf("Today is Thursday\n"); break;
        case FRIDAY:    printf("Today is Friday\n"); break;
        case SATURDAY:  printf("Today is Saturday\n"); break;
        case SUNDAY:    printf("Today is Sunday\n"); break;
        default:        printf("Invalid day!\n"); break;
    }

    return 0;
}

