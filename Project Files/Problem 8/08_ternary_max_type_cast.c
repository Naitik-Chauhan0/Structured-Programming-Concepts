#include <stdio.h>

int main() {
    int a, b, c, max;
    int whole = 7;
    float decimal = 3.75f;
    char letter = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? a : b;
    max = (max > c) ? max : c;
    printf("Maximum = %d\n", max);

    printf("int to float = %.2f\n", (float)whole);
    printf("float to int = %d\n", (int)decimal);
    printf("char as integer = %d\n", (int)letter);
    return 0;
}
