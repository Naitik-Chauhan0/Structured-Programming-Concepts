#include <stdio.h>

int main() {
    int age = 18;
    float marks = 85.5f;
    char grade = 'A';
    const int DAYS_IN_WEEK = 7;

    printf("Age = %d\nMarks = %.2f\nGrade = %c\n", age, marks, grade);
    printf("Days in a week = %d\n", DAYS_IN_WEEK);
    return 0;
}
