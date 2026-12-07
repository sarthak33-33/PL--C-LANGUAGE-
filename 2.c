#include <stdio.h>

int main(void) {
    int age;
    float percentage;
    double distance;
    char grade;

    printf("Enter age, percentage, distance and grade: ");
    scanf("%d %f %lf %c", &age, &percentage, &distance, &grade);

    printf("\nInteger (age) = %d", age);
    printf("\nFloat (percentage) = %.2f", percentage);
    printf("\nDouble (distance) = %.2lf", distance);
    printf("\nCharacter (grade) = %c\n", grade);

    return 0;
}
