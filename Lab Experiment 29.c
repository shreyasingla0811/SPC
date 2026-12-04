#include <stdio.h>

struct Employee {
    int empId;
    char name[50];
    float salary;
    float monthly[12];
};

int main() {
    struct Employee emp[5];
    int i, m;

    printf("shreya\n");

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].empId);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Basic salary: ");
        scanf("%f", &emp[i].salary);

        printf("Enter 12 monthly bonuses:\n");
        for (m = 0; m < 12; m++) {
            printf("  Month %d: ", m + 1);
            scanf("%f", &emp[i].monthly[m]);
        }
    }

    printf("\n%-8s %-15s %-12s %-12s\n", "ID", "Name", "Salary", "Total Bonus");
    for (i = 0; i < 5; i++) {
        float totalBonus = 0;
        for (m = 0; m < 12; m++) {
            totalBonus += emp[i].monthly[m];-
        }
        printf("%-8d %-15s %-12.2f %-12.2f\n", emp[i].empId, emp[i].name, emp[i].salary, totalBonus);
    }

    return 0;
}