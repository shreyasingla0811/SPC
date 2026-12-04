#include <stdio.h>

int main() {
    int marks[50];
    int n, i, j, r, c;
    int total = 0, highest, lowest;
    float average;
    int A[10][10], B[10][10], C[10][10];

    printf("shreya\n");

    /* Part 1: Student marks using a 1D array */
    printf("Enter number of students (max 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = (float)total / n;

    printf("\nTotal marks   : %d\n", total);
    printf("Average marks : %.2f\n", average);
    printf("Highest marks : %d\n", highest);
    printf("Lowest marks  : %d\n", lowest);

    /* Part 2: Matrix addition using a 2D array */
    printf("\nEnter rows and columns of the matrices (max 10 x 10): ");
    scanf("%d %d", &r, &c);

    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}