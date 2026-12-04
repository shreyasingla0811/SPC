#include <stdio.h>

int factorial(int n) {
    int i, fact = 1;

    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int isPrime(int num) {
    int i;

    if (num < 2) {
        return 0;
    }
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n, x, y;

    printf("shreya\n");

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %d\n", n, factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &n);
    if (isPrime(n)) {
        printf("%d is a prime number\n", n);
    } else {
        printf("%d is not a prime number\n", n);
    }

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}