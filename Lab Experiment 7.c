#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    printf("Shreya\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Relational = %d\n", a > b);
    printf("Logical = %d\n", a > 0 && b > 0);
    a += 2;
    printf("Assignment = %d\n", a);
    a++;
    printf("Increment = %d\n", a);
    a--;
    printf("Decrement = %d\n", a);
    printf("Bitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);
    return 0;
}
