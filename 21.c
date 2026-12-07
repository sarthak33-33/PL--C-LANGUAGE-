#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[200], copy[200], joined[400];
    int choice;

    printf("Enter first string: ");
    fgets(first, sizeof(first), stdin);
    first[strcspn(first, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(second, sizeof(second), stdin);
    second[strcspn(second, "\n")] = '\0';

    printf("\n1. Copy\n2. Reverse\n3. Length\n4. Compare\n5. Concatenate\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            strcpy(copy, first);
            printf("Copied string = %s\n", copy);
            break;
        case 2: {
            int i, len = (int)strlen(first);
            strcpy(copy, first);
            for (i = 0; i < len / 2; i++) {
                char temp = copy[i];
                copy[i] = copy[len - 1 - i];
                copy[len - 1 - i] = temp;
            }
            printf("Reversed string = %s\n", copy);
            break;
        }
        case 3:
            printf("Length of first string = %zu\n", strlen(first));
            break;
        case 4: {
            int result = strcmp(first, second);
            if (result == 0)
                printf("Both strings are equal.\n");
            else if (result < 0)
                printf("First string is smaller.\n");
            else
                printf("First string is greater.\n");
            break;
        }
        case 5:
            strcpy(joined, first);
            strcat(joined, second);
            printf("Concatenated string = %s\n", joined);
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
