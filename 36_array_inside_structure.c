#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float monthlySalary[3];
};

int main() {
    struct Employee e;
    int i;
    float total = 0;

    printf("Enter employee ID: ");
    scanf("%d", &e.id);
    printf("Enter employee name: ");
    scanf(" %49[^\n]", e.name);
    printf("Enter salary for 3 months: ");
    for (i = 0; i < 3; i++) {
        scanf("%f", &e.monthlySalary[i]);
        total += e.monthlySalary[i];
    }

    printf("ID: %d\nName: %s\nTotal salary: %.2f\n",
           e.id, e.name, total);
    return 0;
}
