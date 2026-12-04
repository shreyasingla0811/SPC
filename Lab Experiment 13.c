
#include <stdio.h>

int main()
{
    int n, digit, count = 0, rev = 0;

    printf("Shreya\n");
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        digit = n % 10;
        count++;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", rev);

    return 0;
}
