#include <stdio.h>

int globalValue = 100; /* Used to demonstrate extern. */

void showStatic() {
    static int count = 0;
    count++;
    printf("static count = %d\n", count);
}

int main() {
    auto int a = 10;
    register int i;
    extern int globalValue;

    printf("auto variable = %d\n", a);
    for (i = 1; i <= 3; i++) printf("register loop = %d\n", i);
    printf("extern globalValue = %d\n", globalValue);
    showStatic();
    showStatic();
    return 0;
}
