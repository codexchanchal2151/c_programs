#include <stdio.h>

int main() {
    char str[100];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Toggle case of each alphabet character
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;  // Uppercase to Lowercase
        } 
        else if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;  // Lowercase to Uppercase
        }
    }

    printf("Toggled string: %s", str);

    return 0;
}
