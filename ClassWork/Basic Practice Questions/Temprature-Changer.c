#include <stdio.h>
int main(){
    int temp;
    printf("Write the temprature in Fahrenheit :");
    scanf("%d",&temp);
    float tempc = (temp-32)*5.00/9.00;
    printf("The Tempratue in Celsius is :°%0.2f",tempc);
    return 0;
}