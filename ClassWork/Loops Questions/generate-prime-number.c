#include <stdio.h>

int main() {
    int num, k, i, is_prime;

    printf("Enter N: ");
    scanf("%d", &num);

    // Outer Loop: 'k' is the number we are testing (starts at 2 up to num)
    for (k = 2; k <= num; k++) {
        
        is_prime = 1; // 1. Reset: Assume 'k' is prime before checking
        for (i = 2; i < k; i++) {
            if (k % i == 0) {
                is_prime = 0; 
                break;        
            }
        }
        if (is_prime == 1) {
            printf("%d\n", k);
        }
    }

    return 0;
}

