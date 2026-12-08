#include <stdio.h>

int main() {
    int a = 10;
    short int b = 5;
    long int c = 100000L;
    unsigned int d = 20;
    float x = 2.5f;
    double y = 3.14159;
    char ch = 'A';

    printf("int: %zu bytes\n", sizeof(a));
    printf("short int: %zu bytes\n", sizeof(b));
    printf("long int: %zu bytes\n", sizeof(c));
    printf("unsigned int: %zu bytes\n", sizeof(d));
    printf("float: %zu bytes\n", sizeof(x));
    printf("double: %zu bytes\n", sizeof(y));
    printf("char: %zu byte\n", sizeof(ch));
    printf("Sample arithmetic: %d + %d = %d\n", a, b, a + b);
    return 0;
}
