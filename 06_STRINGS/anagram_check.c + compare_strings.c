#include <stdio.h>

int compare_strings(const char *s1, const char *s2) {
    while (*s1 != '\0' && *s2 != '\0') {
        if (*s1 != *s2) {
            return (unsigned char)*s1 - (unsigned char)*s2;
        }
        s1++;
        s2++;
    }
    return (unsigned char)*s1 - (unsigned char)*s2;
}

int main(void) {
    char str1[256], str2[256];

    printf("Enter first string: ");
    if (!fgets(str1, sizeof(str1), stdin)) return 1;

    printf("Enter second string: ");
    if (!fgets(str2, sizeof(str2), stdin)) return 1;

    /* Strip trailing newline if present */
    for (int i = 0; str1[i]; i++) {
        if (str1[i] == '\n') { str1[i] = '\0'; break; }
    }
    for (int i = 0; str2[i]; i++) {
        if (str2[i] == '\n') { str2[i] = '\0'; break; }
    }

    int diff = compare_strings(str1, str2);
    if (diff == 0) {
        printf("Strings are equal.\n");
    } else if (diff < 0) {
        printf("First string is smaller (lexicographically).\n");
    } else {
        printf("First string is greater (lexicographically).\n");
    }

    return 0;
}
