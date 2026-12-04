#include <stdio.h>
int main(){
    int num,i;
    int sum=0;
    scanf("%d",&num);
    int myarray[num];
    for(i=0;i<num;i++){
        scanf("%d",&myarray[i]);
        sum += myarray[i];
    }
    printf("Sum = %d",sum); 
}