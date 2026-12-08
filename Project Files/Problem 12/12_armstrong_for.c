#include <stdio.h>

int main() {
    int n, temp, digit, count = 0, sum = 0, power, i;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    temp = n;
    do {
        count++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    for (; temp > 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < count; i++) power *= digit;
        sum += power;
    }

    if (sum == n) printf("%d is an Armstrong number.\n", n);
    else printf("%d is not an Armstrong number.\n", n);
    return 0;
}
