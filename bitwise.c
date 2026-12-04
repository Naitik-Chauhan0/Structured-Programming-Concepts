#include <stdio.h>

int main() {
    int a = 5;  // Binary: 0101
    int b = 9;  // Binary: 1001

    printf("a = %d, b = %d\n\n", a, b);

    // 1. Bitwise AND (&)
    printf("a & b  = %d\n", a & b);   // 0101 & 1001 = 0001 (1)

    // 2. Bitwise OR (|)
    printf("a | b  = %d\n", a | b);   // 0101 | 1001 = 1101 (13)

    // 3. Bitwise XOR (^)
    printf("a ^ b  = %d\n", a ^ b);   // 0101 ^ 1001 = 1100 (12)

    // 4. Bitwise NOT (~)
    printf("~a     = %d\n", ~a);      // Inverts bits of 5 (-6)

    // 5. Left Shift (<<)
    printf("b << 1 = %d\n", b << 1);  // Shifts left by 1 (18)

    // 6. Right Shift (>>)
    printf("b >> 1 = %d\n", b >> 1);  // Shifts right by 1 (4)

    return 0;
}
