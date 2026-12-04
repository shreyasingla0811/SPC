
#include <stdio.h>
#include <math.h>

int main()
{
    float u = 2, a = 3, t = 4;
    float b = 9, c = 2, p = 4;
    float V, S, T, H;
    printf("Shreya\n");
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    return 0;
}
