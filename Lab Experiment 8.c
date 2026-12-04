
#include <stdio.h>

int main()
{
    int a = 10, b = 20, c = 15;
    int max;
    float x;
    char ch = 'A';
    printf("Shreya\n");
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);
    x = (float)a;
    printf("Int to Float = %.2f\n", x);
    printf("Char to Int = %d\n", (int)ch);
    printf("Float to Int = %d\n", (int)12.5);
    return 0;
}
