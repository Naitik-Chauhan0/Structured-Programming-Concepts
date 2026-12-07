
#include <stdio.h>
#include <string.h>

struct studentInfo {
    char name[50];
    long int Rollno;
    float marks;
};

int main() {
    int n, i;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct studentInfo students[n];

    for (i = 0; i < n; i++) {
        printf("\nEnter details of Student %d:\n", i + 1);

        printf("Enter Name: ");
        scanf("%49s", students[i].name);

        printf("Enter Roll Number: ");
        scanf("%ld", &students[i].Rollno);

        printf("Enter Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n===== STUDENT INFORMATION =====\n");

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Roll Number: %ld\n", students[i].Rollno);
        printf("Marks: %.2f\n", students[i].marks);
    }

    return 0;
}
