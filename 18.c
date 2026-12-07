#include <stdio.h>

union Data {
    int integer;
    float decimal;
    char character;
};

int main(void) {
    union Data value;

    printf("Size of union = %zu bytes\n", sizeof(value));

    value.integer = 25;
    printf("Integer member = %d\n", value.integer);

    value.decimal = 12.5f;
    printf("Float member = %.2f\n", value.decimal);

    value.character = 'A';
    printf("Character member = %c\n", value.character);

    printf("All members share the same starting address:\n");
    printf("integer: %p\n", (void *)&value.integer);
    printf("decimal: %p\n", (void *)&value.decimal);
    printf("character: %p\n", (void *)&value.character);

    return 0;
}
