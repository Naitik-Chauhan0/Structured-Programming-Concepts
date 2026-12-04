// #include <stdio.h>
// int main()
// {
//     int num;
//     scanf("%d", &num);
//     int numbers[num];
//     int max=0;
//     int min;
//     int i;
//     // for (i = 0; i < num; i++)
//     // {
//     //     scanf("%d", &numbers[i]);
//     // }
//     // for (int j = 0; j < num; j++)
//     // {
//     //     if (max < numbers[j])
//     //     {
//     //         max = numbers[j];
//     //     }
//     // }
//     // printf("%d",max);

//     for (i = 0; i < num; i++)
//     {
//         scanf("%d", &numbers[i]);
//     }
//     for (int j = 0; j < num; j++)
//     {
//         if (min < numbers[j])
//         {
//             min = numbers[j];
//         }
//     }
//     printf("%d",min);
// }

#include <stdio.h>
int main(){
    int max;
    int i,j;
    int num;
    int number[num];
    scanf("%d",&num);
    for(j=1;j<num;j++){
        scanf("%d",&number[j]);
    }
    for(i=1;i<number;i++){
        if(number[i]>max){
            max=number[i];
        }
    }
    printf("%d",max);
}

