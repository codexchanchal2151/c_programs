#include <stdio.h>

int main() {
    float weight, height, bmi;
    int category;

    printf("Enter weight in kg: ");
    scanf("%f", &weight);
    printf("Enter height in meters: ");
    scanf("%f", &height);

    if (weight <= 0 || height <= 0) {
        printf("Weight and height must be positive values.\n");
        return 1;
    }

    bmi = weight / (height * height);

    if (bmi < 18.5f) {
        category = 1;
    } else if (bmi < 25.0f) {
        category = 2;
    } else if (bmi < 30.0f) {
        category = 3;
    } else {
        category = 4;
    }

    printf("Your BMI is: %.2f\n", bmi);

    switch (category) {
        case 1:
            printf("Category: Underweight\n");
            break;
        case 2:
            printf("Category: Normal weight\n");
            break;
        case 3:
            printf("Category: Overweight\n");
            break;
        case 4:
            printf("Category: Obese\n");
            break;
        default:
            printf("Unknown category.\n");
    }

    return 0;
}
