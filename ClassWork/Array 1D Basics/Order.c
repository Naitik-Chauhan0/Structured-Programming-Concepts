#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int digit[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &digit[i]);
    }

    int i = 0, number = 0;
    while (i < n) {
        number = number * 10 + digit[i];
        i++;
    }

    int j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (digit[j] > digit[j + 1]) {
                temp = digit[j + 1];
                digit[j + 1] = digit[j];
                digit[j] = temp;
            }
        }
    }

    int asc = 0;
    for (i = 0; i < n; i++) {
        asc = asc * 10 + digit[i];
    }
    printf("Ascending Order : %d\n", asc);

    int des = 0;
    for (i = n - 1; i >= 0; i--) {
        des = des * 10 + digit[i];
    }
    printf("Descending Order : %d\n", des);

    return 0;
}
