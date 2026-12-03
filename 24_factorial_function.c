#include <stdio.h>

long long factorial(int n) {
    int i;
    long long fact = 1;
    for (i = 1; i <= n; i++) fact *= i;
    return fact;
}

int main() {
    int n;
    printf("Enter a non-negative integer (up to 20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) printf("Input out of range\n");
    else printf("Factorial = %lld\n", factorial(n));
    return 0;
}
