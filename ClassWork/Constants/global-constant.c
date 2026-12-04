#include <stdio.h>
#define PI 3.14
int main(){
    int a=10;
    printf("%d\n",a);
    
    //const float b=20; 
    //printf("%0.2f",b*PI);

    //const int b=20*PI;
    //printf("%d",b);

    const int b=20;
    printf("%d",b*PI);

    return 0;
}