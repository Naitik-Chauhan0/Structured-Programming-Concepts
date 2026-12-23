#include <stdio.h>
int main(){
    int i,j;
    printf("Enter the Number of Rows : \n");
    scanf("%d",&i);
    printf("Enter the Number of Columns : \n");
    scanf("%d",&j);
    int matrix1[i][j];
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            scanf("%d",&matrix1[x][y]);
        }
    }
    printf("The Matrix A is : \n");
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            printf("%d ",matrix1[x][y]);
        }
        printf("\n");
    }
}