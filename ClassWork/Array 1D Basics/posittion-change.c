#include <stdio.h>
int main(){
    int myarray[100];
    int n;
    scanf("%d",&n);
    int i,j;
    for(i=0;i<100;i++){
        scanf("%d",&myarray);
    }
    int new_pos,element;
    scanf("%d %d",&new_pos,&element);
    for(j=n;j>=element;j--){
        myarray[j]=myarray[j-1];
    }
    myarray[j] = new_pos;
    for(i=0;i<n;i++){
        printf("%d",myarray[i]);
    }
}