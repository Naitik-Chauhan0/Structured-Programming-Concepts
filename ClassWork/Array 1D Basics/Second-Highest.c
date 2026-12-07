#include <stdio.h>
int main()
{
    int i, n, max = -1000;
    scanf("%d", &n);
    int number[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &number[i]);// 30 210 100 40 70
    }
    int j;
    for ( j = 0; j < n; j++)
    {
        if (number[j] > max)
        {
            max = number[j];
        }
    }
    int max2=-1000;
    number[j] = 0;
    for (int x = 0; x < n; x++)
    {
        if(max==number[x]){
            number[x]=0;
            continue;
        }
        if (number[x] > max2)
        {
            max2 = number[x];
        }
    }
    if(max2==-1000)
       printf("0");
    else
       printf("%d", max2);
    return 0;
}