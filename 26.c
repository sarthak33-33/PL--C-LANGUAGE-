#include <stdio.h>

int main(void) {
    FILE *fp;
    char filename[100];
    int ch, lines = 0, hasCharacters = 0, lastChar = '\n';

    printf("Enter text file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        hasCharacters = 1;
        if (ch == '\n')
            lines++;
        lastChar = ch;
    }

    if (hasCharacters && lastChar != '\n')
        lines++;

    printf("Number of lines = %d\n", lines);
    fclose(fp);

    return 0;
}
