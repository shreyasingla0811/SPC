#include <stdio.h>

int main() {
    int arr[100];
    int n, i, j;
    int found = 0;

    printf("shreya\n");

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements are: ");
    for (i = 0; i < n; i++) {
        /* skip if arr[i] already reported as a duplicate earlier */
        int alreadyPrinted = 0;
        for (j = 0; j < i; j++) {
            if (arr[j] == arr[i]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted) {
            continue;
        }

        /* count how many times arr[i] appears in the whole array */
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("none");
    }
    printf("\n");

    return 0;
}