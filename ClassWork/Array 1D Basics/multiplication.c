#include <stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    int myarray[num];
    int product;
    for(int i=0;i<num;i++){
        scanf("%d",&myarray[i]);
        product = myarray[i]*2;
        printf("Product = %d\n",product);
    }
}
