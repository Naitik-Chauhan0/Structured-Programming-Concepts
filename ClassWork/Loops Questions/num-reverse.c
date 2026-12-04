#include <stdio.h>
int main()
{
    int reverse=0,remender,number;
    reverse = 0;
    scanf("%d",&number);
    while(number>0){
        remender = number%10;
        reverse = reverse*10 + remender;
        number /= 10;
    }
    printf("%d",reverse);
}