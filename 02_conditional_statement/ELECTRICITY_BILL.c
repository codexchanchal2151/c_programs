#include <stdio.h>

int main() {
    int units;
    char is_peak; // 'Y' or 'y' for peak-hour surcharge, anything else for normal
    float bill = 0.0;
    float surcharge = 0.0;

    printf("Enter units consumed: ");
    if (scanf("%d", &units) != 1 || units < 0) {
        printf("Invalid units entered.\n");
        return 1;
    }

    printf("Apply peak-hour surcharge? (Y/N): ");
    scanf(" %c", &is_peak);

    // Slab-based calculation
    if (units <= 100) {
        bill = units * 3.0;
    } else if (units <= 300) {
        bill = (100 * 3.0) + ((units - 100) * 5.0);
    } else {
        bill = (100 * 3.0) + (200 * 5.0) + ((units - 300) * 7.5);
    }

    // Optional 10% peak surcharge on total bill
    if (is_peak == 'Y' || is_peak == 'y') {
        surcharge = bill * 0.10;
        bill += surcharge;
    }

    printf("Surcharge: Rs. %.2f\n", surcharge);
    printf("Total Bill: Rs. %.2f\n", bill);

    return 0;
}
