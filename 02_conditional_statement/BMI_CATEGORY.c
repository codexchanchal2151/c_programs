#include <stdio.h>

int main() {
    float weight, height, bmi;

    printf("Enter weight (kg) and height (meters): ");
    scanf("%f %f", &weight, &height);

    if (weight <= 0 || height <= 0) {
        printf("Invalid input values.\n");
        return 1;
    }

    bmi = weight / (height * height);
    printf("BMI: %.2f\n", bmi);

    if (bmi < 18.5) {
        printf("Category: Underweight\n");
    } else if (bmi < 25.0) {
        printf("Category: Normal weight\n");
    } else if (bmi < 30.0) {
        printf("Category: Overweight\n");
    } else {
        printf("Category: Obese\n");
    }

    return 0;
}
