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

    printf("---------------Enter the Second Matrix----------------\n");

    int matrix2[i][j];
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            scanf("%d",&matrix2[x][y]);
        }
    }
    printf("The Matrix B is : \n");
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            printf("%d ",matrix2[x][y]);
        }
        printf("\n");
    }

    printf("---------------The Addition of Two Matrix----------------\n");
    int matrix3[i][j];
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            matrix3[x][y]=matrix1[x][y]+matrix2[x][y];
        }
    }
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            printf("%d ",matrix3[x][y]);
        }
        printf("\n");
    }
}