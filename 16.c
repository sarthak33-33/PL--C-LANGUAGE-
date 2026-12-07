#include <stdio.h>

void areaNoArgsNoReturn(void) {
    float base, height;
    printf("Enter base and height (no arguments, no return): ");
    scanf("%f %f", &base, &height);
    printf("Area = %.2f\n", 0.5f * base * height);
    return;
}

void areaArgsNoReturn(float base, float height) {
    printf("Area = %.2f\n", 0.5f * base * height);
}

float areaNoArgsReturn(void) {
    float base, height;
    printf("Enter base and height (no arguments, returns value): ");
    scanf("%f %f", &base, &height);
    return 0.5f * base * height;
}

float areaArgsReturn(float base, float height) {
    return 0.5f * base * height;
}

int main(void) {
    float base, height, area;

    printf("1. No arguments, no return value\n");
    /* This example reads and prints the result inside the function. */
    areaNoArgsNoReturn();

    printf("\n2. Arguments, no return value\n");
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);
    areaArgsNoReturn(base, height);

    printf("\n3. No arguments, returns a value\n");
    area = areaNoArgsReturn();
    printf("Area = %.2f\n", area);

    printf("\n4. Arguments, returns a value\n");
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);
    area = areaArgsReturn(base, height);
    printf("Area = %.2f\n", area);

    return 0;
}
