#include <stdio.h>

int main() {
    int day;
    printf("Enter day number (1=Mon ... 7=Sun): ");
    scanf("%d", &day);

    switch (day) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            printf("Weekday: Working / college day.\n");
            break;

        case 6:
        case 7:
            printf("Weekend: Time to relax or revise.\n");
            break;

        default:
            printf("Invalid day number. Please enter between 1 and 7.\n");
    }

    return 0;
}
