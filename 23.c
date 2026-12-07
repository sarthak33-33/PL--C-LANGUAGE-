#include <stdio.h>

int main(void) {
    int number = 50;
    int *ptr = &number;
    int **doublePtr = &ptr;

    printf("Value of variable = %d\n", number);
    printf("Value using pointer = %d\n", *ptr);
    printf("Value using double pointer = %d\n", **doublePtr);

    printf("Address of variable = %p\n", (void *)&number);
    printf("Address stored in pointer = %p\n", (void *)ptr);
    printf("Address of pointer = %p\n", (void *)&ptr);
    printf("Address stored in double pointer = %p\n", (void *)doublePtr);

    return 0;
}
