#include <stdio.h>
int main()
{
    int N;
    int flag = 1;
    printf("Enter the Integer : ");
    scanf("%d", &N);
    if (N <= 1)
    {
        flag = 0;
    }
    else
    {
        for(int i = 2; i <= N - 1; i++)
        // We have to check between 2 and a number less the the number which is input //
        //So we start/initialize the loop at 2 and stop it at the value less then the numebr input//
        if (N % i == 0){
            // Means that the numbebr is divisible by i and it is not prime //
            flag = 0;
            break;
        }
    }
    if(flag == 1){
        printf("Prime \n");
    }else {
        printf("Not Prime \n");
    }

    return 0;
}