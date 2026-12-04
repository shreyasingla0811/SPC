#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    short int x = 20;
    long int y = 1000;
    float f = 2.5;
    char ch = 'A';
    printf("Shreya");
    printf("\nSize of int = %d\n", sizeof(a));
    printf("Size of short = %d\n", sizeof(x));
    printf("Size of long = %d\n", sizeof(y));
    printf("Size of float = %d\n", sizeof(f));
    printf("Size of char = %d\n", sizeof(ch));
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    return 0;
}