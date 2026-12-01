#include <stdio.h>

int main() {
    int age;
    char is_weekend; // 'Y' or 'y' for weekend, anything else for weekday
    float price;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Is it a weekend? (Y/N): ");
    scanf(" %c", &is_weekend);

    if (age < 0) {
        printf("Invalid age.\n");
        return 1;
    }

    // Base price by age category
    if (age < 5) {
        price = 0.0;        // Free entry for toddlers
    } else if (age <= 12) {
        price = 120.0;      // Child ticket
    } else if (age <= 59) {
        price = 200.0;      // Standard adult ticket
    } else {
        price = 140.0;      // Senior citizen discount
    }

    // Weekend surcharge (applies only if ticket is not free)
    if (price > 0.0 && (is_weekend == 'Y' || is_weekend == 'y')) {
        price += 50.0;
    }

    printf("Ticket Price: Rs. %.2f\n", price);
    return 0;
}
