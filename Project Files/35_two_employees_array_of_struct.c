#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e[2];
    int i;
    for (i = 0; i < 2; i++) {
        printf("Enter employee %d ID, name and salary:\n", i + 1);
        scanf("%d", &e[i].id);
        scanf(" %49[^\n]", e[i].name);
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployee Details\n");
    for (i = 0; i < 2; i++)
        printf("%d | %s | %.2f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}
