#include <stdio.h>

int main() {
    int i, a = 0, b = 1, next;

    printf("shreya\n");

    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    return 0;
}