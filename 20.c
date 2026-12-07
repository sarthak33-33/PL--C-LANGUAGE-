#include <stdio.h>

int main(void) {
    char str[200], temp;
    int length = 0, i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[length] != '\0' && str[length] != '\n')
        length++;

    str[length] = '\0';

    printf("Length of string = %d\n", length);

    for (i = 0; i < length / 2; i++) {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    printf("Reversed string = %s\n", str);
    return 0;
}
