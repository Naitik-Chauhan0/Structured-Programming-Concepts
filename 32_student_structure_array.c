#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student s[50];
    int n, i;
    printf("Number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) return 0;

    for (i = 0; i < n; i++) {
        printf("Enter name, roll number and marks for student %d:\n", i + 1);
        scanf(" %49[^\n]", s[i].name);
        scanf("%d %f", &s[i].roll, &s[i].marks);
    }

    printf("\nStudent Details\n");
    for (i = 0; i < n; i++)
        printf("%s | Roll: %d | Marks: %.2f\n",
               s[i].name, s[i].roll, s[i].marks);
    return 0;
}
