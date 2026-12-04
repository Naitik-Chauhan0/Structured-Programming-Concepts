#include <stdio.h>

int main() {
    int a = 5;  // Non-zero means true
    int b = 0;  // Zero means false

    printf("a = %d, b = %d\n\n", a, b);

    // 1. Logical AND (&&) - True only if both are non-zero
    printf("a && b = %d\n", a && b);  // 0 (false)

    // 2. Logical OR (||) - True if at least one is non-zero
    printf("a || b = %d\n", a || b);  // 1 (true)

    // 3. Logical NOT (!) - Reverses true to false, and false to true
    printf("!a     = %d\n", !a);      // 0 (false)
    printf("!b     = %d\n", !b);      // 1 (true)

    return 0;
}
