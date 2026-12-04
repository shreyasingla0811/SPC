#include <stdio.h>

int main() {
    int i;

    printf("shreya\n");

    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }
        if (i == 7) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    i = 0;
loop:
    i++;
    if (i <= 3) {
        printf("goto count: %d\n", i);
        goto loop;
    }

    return 0;
}