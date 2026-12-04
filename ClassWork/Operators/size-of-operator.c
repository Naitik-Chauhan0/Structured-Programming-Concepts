#include <stdio.h>
int main(){
    int a=10;
    printf("%d\n",a);
    //a=a+2'
    a+=2;
    int b=a;
    printf("%d\n",a);
    printf("%d \n",sizeof(a));
    printf("%d \n",sizeof(b));
}
