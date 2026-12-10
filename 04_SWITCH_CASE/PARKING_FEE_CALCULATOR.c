#include <stdio.h>

int main() {
    int choice;
    float hours, rate = 0.0, totalFee = 0.0;

    printf("=== Parking Fee Calculator ===\n");
    printf("1. Two-Wheeler (Bike / Scooter)\n");
    printf("2. Four-Wheeler (Car / SUV)\n");
    printf("3. Heavy Vehicle (Bus / Truck)\n");
    printf("Enter vehicle type (1-3): ");
    scanf("%d", &choice);

    printf("Enter number of hours parked: ");
    scanf("%f", &hours);

    if (hours < 0) {
        printf("Invalid hours! Parking duration cannot be negative.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            rate = 15.0; // ₹15 per hour
            totalFee = rate * hours;
            printf("\nVehicle: Two-Wheeler\n");
            printf("Rate: ₹%.2f / hour\n", rate);
            printf("Total Parking Fee: ₹%.2f\n", totalFee);
            break;

        case 2:
            rate = 40.0; // ₹40 per hour
            totalFee = rate * hours;
            printf("\nVehicle: Four-Wheeler\n");
            printf("Rate: ₹%.2f / hour\n", rate);
            printf("Total Parking Fee: ₹%.2f\n", totalFee);
            break;

        case 3:
            rate = 100.0; // ₹100 per hour
            totalFee = rate * hours;
            printf("\nVehicle: Heavy Vehicle\n");
            printf("Rate: ₹%.2f / hour\n", rate);
            printf("Total Parking Fee: ₹%.2f\n", totalFee);
            break;

        default:
            printf("\nInvalid selection! Please choose a vehicle option between 1 and 3.\n");
            break;
    }

    return 0;
}
