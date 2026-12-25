#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks[3];
    float average;
};

void inputStudent(struct Student *s);
void calculateAverage(struct Student *s);
void displayStudent(struct Student s);

int main() {
    int n;
    struct Student students[50];

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        inputStudent(&students[i]);
        calculateAverage(&students[i]);
    }

    printf("\n--- Student Records ---\n");
    for (int i = 0; i < n; i++) {
        displayStudent(students[i]);
    }
    return 0;
}

void inputStudent(struct Student *s) {
    printf("Roll Number: ");
    scanf("%d", &s->roll);
    printf("Name: ");
    scanf(" %[^\n]", s->name);
    printf("Enter marks in 3 subjects: ");
    for (int i = 0; i < 3; i++) scanf("%f", &s->marks[i]);
}

void calculateAverage(struct Student *s) {
    float sum = 0;
    for (int i = 0; i < 3; i++) sum += s->marks[i];
    s->average = sum / 3.0;
}

void displayStudent(struct Student s) {
    printf("Roll: %d | Name: %-15s | Average: %.2f\n", s.roll, s.name, s.average);
}
