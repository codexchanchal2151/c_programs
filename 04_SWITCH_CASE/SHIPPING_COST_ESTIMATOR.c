#include <stdio.h>

int main() {
    int speed;
    float weight, baseRate = 0.0f, totalCost = 0.0f;

    printf("Enter parcel weight (kg): ");
    scanf("%f", &weight);

    if (weight <= 0) {
        printf("Invalid weight.\n");
        return 1;
    }

    printf("Select delivery mode:\n1. Standard Delivery\n2. Express Delivery\nEnter choice: ");
    scanf("%d", &speed);

    if (weight <= 1.0f) {
        baseRate = 50.0f;
    } else if (weight <= 5.0f) {
        baseRate = 120.0f;
    } else {
        baseRate = 250.0f;
    }

    switch (speed) {
        case 1:
            totalCost = baseRate;
            printf("Estimated Standard Shipping Cost: Rs. %.2f\n", totalCost);
            break;

        case 2:
            totalCost = baseRate * 1.5f;
            printf("Estimated Express Shipping Cost: Rs. %.2f\n", totalCost);
            break;

        default:
            printf("Invalid delivery mode.\n");
    }

    return 0;
}
