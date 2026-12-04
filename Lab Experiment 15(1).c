#include <stdio.h>
int main()
{
    char ch;
    printf("shreya\n");
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
    {
        switch (ch | 32)
        {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a Vowel", ch);
            break;
        default:
            printf("%c is a Consonant", ch);
        }
    }
    else
    {
        printf("Invalid input, not an alphabet");
    }
    return 0;
}