#include <stdio.h>
#include <string.h>

void readLine(char *s) {
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';
}

/* strrev is not part of standard C, so it is written here */
void reverseString(char *s) {
    int i = 0, j = strlen(s) - 1;
    char t;

    while (i < j) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main() {
    char s1[100], s2[100];
    int choice, result;

    printf("shreya\n");

    printf("Enter first string: ");
    readLine(s1);
    printf("Enter second string: ");
    readLine(s2);

    do {
        printf("\n--- String Menu ---\n");
        printf("1. strlen  (length of first string)\n");
        printf("2. strcpy  (copy second string into first)\n");
        printf("3. strcat  (append second string to first)\n");
        printf("4. strcmp  (compare first and second string)\n");
        printf("5. strrev  (reverse first string)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %d\n", s1, (int)strlen(s1));
                break;

            case 2:
                strcpy(s1, s2);
                printf("After strcpy, first string = \"%s\"\n", s1);
                break;

            case 3:
                if (strlen(s1) + strlen(s2) < 100) {
                    strcat(s1, s2);
                    printf("After strcat, first string = \"%s\"\n", s1);
                } else {
                    printf("Not enough space to concatenate.\n");
                }
                break;

            case 4:
                result = strcmp(s1, s2);
                if (result == 0) {
                    printf("Strings are equal\n");
                } else if (result < 0) {
                    printf("First string is less than second string\n");
                } else {
                    printf("First string is greater than second string\n");
                }
                break;

            case 5:
                reverseString(s1);
                printf("After strrev, first string = \"%s\"\n", s1);
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice, try again.\n");
        }
    } while (choice != 6);

    return 0;
}