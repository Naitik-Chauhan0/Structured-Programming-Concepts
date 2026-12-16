#include <stdio.h>
int main(){
    int i,j,k,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf(" *");
        }
        for(k=1;k<=2*(n-i);k++){
            printf(" ");
        }
        for(k=1;k<=2*(n-i);k++){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf(" *");
        }
         printf("\n");
    }
        for (i = n; i >= 1; i--) {          // Counting DOWN -> use >=
        for (j = 1; j <= i; j++) {      // Counting UP -> use <=
            printf(" *");
        }
        for (k = 1; k <= 4 * (n - i); k++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            printf(" *");
        }
        printf("\n");
    }

    // for(i=n;i<=1;i--){
    //     for(j=i;j<=1;j++){
    //         printf(" *");
    //     }
    //     for(k=2*(n-i);k<=1;k++){
    //         printf(" ");
    //     }
    //     for(k=2*(n-i);k<=1;k++){
    //         printf(" ");
    //     }
    //     for(j=i;j<=1;j++){
    //         printf(" *");
    //     }
    //      printf("\n");
    // }

}