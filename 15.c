#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long result = 1;
    int i;

    for (i = 1; i <= n; i++)
        result *= (unsigned long long)i;

    return result;
}

int main(void) {
    int n;

    printf("Enter a non-negative integer (0 to 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20) {
        printf("Please enter a number from 0 to 20.\n");
        return 1;
    }

    printf("Factorial of %d = %llu\n", n, factorial(n));
    return 0;
}
