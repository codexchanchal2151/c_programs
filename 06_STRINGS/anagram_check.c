#include <stdio.h>

int main() {
    char str1[200], str2[200];
    int freq[256] = {0};
    int i, len1 = 0, len2 = 0, is_anagram = 1;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Strip trailing newline and compute length of first string
    for (i = 0; str1[i] != '\0'; i++) {
        if (str1[i] == '\n') {
            str1[i] = '\0';
            break;
        }
        len1++;
    }

    // Strip trailing newline and compute length of second string
    for (i = 0; str2[i] != '\0'; i++) {
        if (str2[i] == '\n') {
            str2[i] = '\0';
            break;
        }
        len2++;
    }

    if (len1 != len2) {
        printf("The strings are NOT anagrams.\n");
        return 0;
    }

    // Count character frequencies (case-insensitive for letters)
    for (i = 0; i < len1; i++) {
        unsigned char c1 = (unsigned char)str1[i];
        unsigned char c2 = (unsigned char)str2[i];

        if (c1 >= 'A' && c1 <= 'Z') c1 += 32;
        if (c2 >= 'A' && c2 <= 'Z') c2 += 32;

        freq[c1]++;
        freq[c2]--;
    }

    // Verify all frequency counts cancel out to zero
    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            is_anagram = 0;
            break;
        }
    }

    if (is_anagram) {
        printf("The strings are ANAGRAMS.\n");
    } else {
        printf("The strings are NOT anagrams.\n");
    }

    return 0;
}
