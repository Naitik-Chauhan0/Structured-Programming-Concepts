#include <stdio.h>
int main(){
    int age;
    printf("Write your age in years :");
    scanf("%d",&age);
    int months;
    printf("Write how many momnths have gone this year :");
    scanf("%d",months);
    int aged = (age*365 + months*30);
    printf("Your Approximate Age in days is %d",aged);
    return 0;
}