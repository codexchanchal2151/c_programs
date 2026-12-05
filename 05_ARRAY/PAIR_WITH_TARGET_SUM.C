#include <stdio.h>

int main() {
    int n, target, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter target sum: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                printf("Pair found: (%d, %d) at indices %d and %d\n", arr[i], arr[j], i, j);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("No pair found with sum %d.\n", target);
    }

    return 0;
}
