#include <stdio.h>

int main(void) {
    int integers[3], i;
    float decimals[3];
    char characters[3];

    printf("Enter 3 integers: ");
    for (i = 0; i < 3; i++)
        scanf("%d", &integers[i]);

    printf("Enter 3 float values: ");
    for (i = 0; i < 3; i++)
        scanf("%f", &decimals[i]);

    printf("Enter 3 characters: ");
    for (i = 0; i < 3; i++)
        scanf(" %c", &characters[i]);

    printf("\nInteger array:\n");
    for (i = 0; i < 3; i++)
        printf("Value = %d, Address = %p\n", integers[i], (void *)&integers[i]);

    printf("\nFloat array:\n");
    for (i = 0; i < 3; i++)
        printf("Value = %.2f, Address = %p\n", decimals[i], (void *)&decimals[i]);

    printf("\nCharacter array:\n");
    for (i = 0; i < 3; i++)
        printf("Value = %c, Address = %p\n", characters[i], (void *)&characters[i]);

    return 0;
}
