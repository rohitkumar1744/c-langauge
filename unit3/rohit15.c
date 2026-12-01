#include <stdio.h>

int main() {
    int rollNo;
    float m1, m2, m3, m4, m5, total, percentage;
    char grade;

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter marks of 5 subjects (out of 100 each): ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    percentage = total / 5.0f;

    printf("\nRoll Number: %d\n", rollNo);
    printf("Total Marks: %.2f / 500.00\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    if (m1 < 35 || m2 < 35 || m3 < 35 || m4 < 35 || m5 < 35 || percentage < 35.0f) {
        printf("Result: Fail\n");
        printf("Grade: F\n");
    } else {
        printf("Result: Pass\n");
        if (percentage >= 80.0f) {
            grade = 'A';
        } else if (percentage >= 65.0f) {
            grade = 'B';
        } else if (percentage >= 50.0f) {
            grade = 'C';
        } else {
            grade = 'D';
        }
        printf("Grade: %c\n", grade);
    }

    return 0;
}
