#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks[3];
    float total;
    float average;
};

int main(void) {
    struct Student s;
    int i;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);

    printf("Enter student name (one word): ");
    scanf("%49s", s.name);

    s.total = 0;
    printf("Enter marks in 3 subjects: ");
    for (i = 0; i < 3; i++) {
        scanf("%f", &s.marks[i]);
        s.total += s.marks[i];
    }
    s.average = s.total / 3.0f;

    printf("\nStudent Details\n");
    printf("Roll Number: %d\nName: %s\n", s.rollNo, s.name);
    printf("Total Marks: %.2f\nAverage Marks: %.2f\n", s.total, s.average);

    return 0;
}
