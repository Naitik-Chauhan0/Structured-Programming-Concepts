#include <stdio.h>
int main(){
    int num,i,factorial=1;
    printf("Enter the num you want the factorial of : ");
    scanf("%d",&num);
    for(i=num;i>=1;i--){
        factorial *= i; /* Shorthanding */
    }
    printf("The Factorial is : %d",factorial);
}