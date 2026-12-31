#include <stdio.h>

typedef struct {
    char name[50];
    float marks[5];
    float total;
    float avg;
} Student;

int main(void) {
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    Student s[n];
    for (i = 0; i < n; i++) {
        s[i].total = 0.0f;
        printf("\nEnter name of student %d: ", i + 1);
        scanf(" %49[^\n]", s[i].name);

        printf("Enter marks in 5 subjects: ");
        for (j = 0; j < 5; j++) {
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].avg = s[i].total / 5.0f;
    }

    printf("\nResults:\n");
    for (i = 0; i < n; i++) {
        printf("%s -> Total: %.2f, Average: %.2f\n",
               s[i].name, s[i].total, s[i].avg);
    }

    return 0;
}
