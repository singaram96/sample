#include <stdio.h>

struct Student {
    int rollNo;
    float marks;
};

void input(struct Student *s) {
    printf("Enter Roll Number: ");
    scanf("%d", &s->rollNo);
    printf("Enter Marks: ");
    scanf("%f", &s->marks);
}

void display(struct Student *s) {
    printf("Roll No: %d\n", s->rollNo);
    printf("Marks: %.2f\n", s->marks);

    if (s->marks >= 90)
        printf("Grade: A\n");
    else if (s->marks >= 75)
        printf("Grade: B\n");
    else if (s->marks >= 50)
        printf("Grade: C\n");
    else
        printf("Grade: F\n");
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        input(&students[i]);
    }

    printf("\n--- Student Results ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        display(&students[i]);
    }

    return 0;
}


