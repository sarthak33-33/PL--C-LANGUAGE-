#include <stdio.h>

int main(void) {
    FILE *fp;
    int rollNo;
    char name[50];
    float marks;

    printf("Enter roll number, name (one word), and marks: ");
    scanf("%d %49s %f", &rollNo, name, &marks);

    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Unable to create file.\n");
        return 1;
    }

    fprintf(fp, "Roll Number: %d\nName: %s\nMarks: %.2f\n",
            rollNo, name, marks);
    fclose(fp);

    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("\nData stored in student.txt:\n");
    {
        int ch;
        while ((ch = fgetc(fp)) != EOF)
            putchar(ch);
    }

    fclose(fp);
    return 0;
}
