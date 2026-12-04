#include <stdio.h>
int main(){
    int num,count=0,i;
    printf("Enter Number : ");
    scanf("%d",&num);
    while( num > 0){
        num /= 10;
        count += 1;
    }
    printf("Digits : %d",count);
}
