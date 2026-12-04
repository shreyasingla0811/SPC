#include <stdio.h>

int main() {
    int n, s;

    printf("shreya\n");
    printf("Enter a number: ");
    scanf("%d", &n);

    s = (n > 0) ? 1 : (n < 0) ? -1 : 0;

    switch (s) {
        case 1:
            printf("%d is Positive", n);
            break;
        case -1:
            printf("%d is Negative", n);
            break;
        case 0:
            printf("%d is Zero", n);
            break;
    }

    return 0;
}