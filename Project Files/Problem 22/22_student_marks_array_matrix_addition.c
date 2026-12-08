#include <stdio.h>

int main() {
    int n, i, marks[100], total = 0, highest, lowest;
    int a[2][2], b[2][2], sum[2][2], r, c;

    printf("Number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;

    for (i = 0; i < n; i++) {
        printf("Marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, (float)total / n, highest, lowest);

    printf("Enter first 2x2 matrix:\n");
    for (r = 0; r < 2; r++)
        for (c = 0; c < 2; c++) scanf("%d", &a[r][c]);

    printf("Enter second 2x2 matrix:\n");
    for (r = 0; r < 2; r++)
        for (c = 0; c < 2; c++) scanf("%d", &b[r][c]);

    printf("Matrix sum:\n");
    for (r = 0; r < 2; r++) {
        for (c = 0; c < 2; c++) {
            sum[r][c] = a[r][c] + b[r][c];
            printf("%d ", sum[r][c]);
        }
        printf("\n");
    }
    return 0;
}
