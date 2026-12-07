#include <stdio.h>

int main(void) {
    int a = 10, b = 5, c = 2;
    int result;

    result = a + b * c;
    printf("Expression: a + b * c\n");
    printf("Values: a = %d, b = %d, c = %d\n", a, b, c);
    printf("Result = %d\n", result);

    result = (a + b) * c;
    printf("With parentheses (a + b) * c = %d\n", result);

    return 0;
}
