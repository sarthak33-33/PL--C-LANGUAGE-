#include <stdio.h>

int main(void) {
    int choice;
    double a, b;

    do {
        printf("\n--- Calculator ---\n");
        printf("1. Addition\n2. Subtraction\n3. Multiplication\n");
        printf("4. Division\n0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
        }

        switch (choice) {
            case 1: printf("Result = %.2lf\n", a + b); break;
            case 2: printf("Result = %.2lf\n", a - b); break;
            case 3: printf("Result = %.2lf\n", a * b); break;
            case 4:
                if (b != 0)
                    printf("Result = %.2lf\n", a / b);
                else
                    printf("Division by zero is not allowed.\n");
                break;
            case 0: printf("Exiting calculator.\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
