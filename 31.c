#include <stdio.h>

int calculateTotal(int marks[], int n);
float calculatePercentage(int total, int n);
char determineGrade(float percentage);

int main() {
    int n, i, total;
    float percentage;
    char grade;

    printf("Enter the number of subjects: ");
    scanf("%d", &n);

    int marks[n];

    printf("Enter marks for %d subjects (out of 100):\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    total = calculateTotal(marks, n);
    percentage = calculatePercentage(total, n);
    grade = determineGrade(percentage);

    printf("\n--- Result ---\n");
    printf("Total Marks: %d\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    return 0;
}

int calculateTotal(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return sum;
}

float calculatePercentage(int total, int n) {
    return (float)total / n;
}

char determineGrade(float percentage) {
    if (percentage >= 85) {
        return 'A';
    } else if (percentage >= 70) {
        return 'B';
    } else if (percentage >= 50) {
        return 'C';
    } else {
        return 'F';
    }
}
