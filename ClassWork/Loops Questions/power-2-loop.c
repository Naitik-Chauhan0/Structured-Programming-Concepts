#include <stdio.h>
#include <math.h>
int main()
{
    int number,power;
    scanf("%d",&number);
    for(int i=2 ; i%2==0 && i<=10 ; i+=2){
        printf("%d \n",(int)pow(number,i));
    }
}