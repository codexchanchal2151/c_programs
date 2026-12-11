#include <stdio.h>

int main() {
    int month, day;

    printf("=== Zodiac Sign Finder ===\n");
    printf("Enter birth month (1-12): ");
    scanf("%d", &month);
    printf("Enter birth day (1-31): ");
    scanf("%d", &day);

    if (day < 1 || day > 31) {
        printf("Invalid day! Please enter a day between 1 and 31.\n");
        return 1;
    }

    switch (month) {
        case 1:
            if (day <= 19)
                printf("Zodiac Sign: Capricorn\n");
            else
                printf("Zodiac Sign: Aquarius\n");
            break;

        case 2:
            if (day > 29) {
                printf("Invalid day for February!\n");
            } else if (day <= 18) {
                printf("Zodiac Sign: Aquarius\n");
            } else {
                printf("Zodiac Sign: Pisces\n");
            }
            break;

        case 3:
            if (day <= 20)
                printf("Zodiac Sign: Pisces\n");
            else
                printf("Zodiac Sign: Aries\n");
            break;

        case 4:
            if (day > 30) {
                printf("Invalid day for April!\n");
            } else if (day <= 19) {
                printf("Zodiac Sign: Aries\n");
            } else {
                printf("Zodiac Sign: Taurus\n");
            }
            break;

        case 5:
            if (day <= 20)
                printf("Zodiac Sign: Taurus\n");
            else
                printf("Zodiac Sign: Gemini\n");
            break;

        case 6:
            if (day > 30) {
                printf("Invalid day for June!\n");
            } else if (day <= 20) {
                printf("Zodiac Sign: Gemini\n");
            } else {
                printf("Zodiac Sign: Cancer\n");
            }
            break;

        case 7:
            if (day <= 22)
                printf("Zodiac Sign: Cancer\n");
            else
                printf("Zodiac Sign: Leo\n");
            break;

        case 8:
            if (day <= 22)
                printf("Zodiac Sign: Leo\n");
            else
                printf("Zodiac Sign: Virgo\n");
            break;

        case 9:
            if (day > 30) {
                printf("Invalid day for September!\n");
            } else if (day <= 22) {
                printf("Zodiac Sign: Virgo\n");
            } else {
                printf("Zodiac Sign: Libra\n");
            }
            break;

        case 10:
            if (day <= 22)
                printf("Zodiac Sign: Libra\n");
            else
                printf("Zodiac Sign: Scorpio\n");
            break;

        case 11:
            if (day > 30) {
                printf("Invalid day for November!\n");
            } else if (day <= 21) {
                printf("Zodiac Sign: Scorpio\n");
            } else {
                printf("Zodiac Sign: Sagittarius\n");
            }
            break;

        case 12:
            if (day <= 21)
                printf("Zodiac Sign: Sagittarius\n");
            else
                printf("Zodiac Sign: Capricorn\n");
            break;

        default:
            printf("Invalid month! Please enter a value between 1 and 12.\n");
            break;
    }

    return 0;
}
