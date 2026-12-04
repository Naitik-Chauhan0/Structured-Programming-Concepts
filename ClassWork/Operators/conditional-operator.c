#include <stdio.h>
int main(){
    int a=40;
    printf("%d\n",a);
    //a=a+2'
    a+=30;
    printf("%d\n",a);
    int c=30;
    int d = (a>c)?a:c;
    printf("%d\n",d);
}