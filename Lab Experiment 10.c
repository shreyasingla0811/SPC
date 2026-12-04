#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("Shreya\n");
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 50)
        grade = 'C';
    else
        grade = 'F';
    printf("Grade = %c\n", grade);
    switch (grade)
    {
        case 'A':
            printf("Excellent");
            break;
        case 'B':
            printf("Very Good");
            break;
        case 'C':
            printf("Good");
            break;
        case 'F':
            printf("Needs Improvement");
            break;
    }
    return 0;
}
