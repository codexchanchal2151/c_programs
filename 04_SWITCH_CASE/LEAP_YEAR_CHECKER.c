#include <stdio.h>

int main() {
    int year, choice;
    printf("Enter year: ");
    scanf("%d", &year);

    printf("1. Check Leap Year\n2. Check February Days\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
                printf("%d is a Leap Year.\n", year);
            } else {
                printf("%d is not a Leap Year.\n", year);
            }
            break;

        case 2:
            if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
                printf("February %d has 29 days.\n", year);
            } else {
                printf("February %d has 28 days.\n", year);
            }
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
