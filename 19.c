#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee employees[100];
    int n, i;

    printf("Enter number of employees (max 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter ID, name (one word), and salary: ");
        scanf("%d %49s %f", &employees[i].id,
              employees[i].name, &employees[i].salary);
    }

    printf("\nEmployee Details\n");
    for (i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Salary: %.2f\n",
               employees[i].id, employees[i].name, employees[i].salary);
    }

    return 0;
}
