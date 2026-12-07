#include <stdio.h>

int main(void) {
    float a, b, c, average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);

    average = (a + b + c) / 3.0f;
    printf("Average = %.2f\n", average);

    return 0;
}
