#include <stdio.h>

int main() {
    int a = 10, b = 3, x = 5;

    printf("Arithmetic: %d + %d = %d, %d %% %d = %d\n", a, b, a+b, a, b, a%b);
    printf("Relational: a > b = %d, a == b = %d\n", a>b, a==b);
    printf("Logical: (a>b && b>0) = %d\n", (a>b && b>0));
    x += 2;
    printf("Assignment (x += 2): %d\n", x);
    printf("Increment: %d\n", ++x);
    printf("Decrement: %d\n", --x);
    printf("Bitwise: 6 & 3 = %d, 6 | 3 = %d, 6 ^ 3 = %d\n", 6&3, 6|3, 6^3);
    return 0;
}
