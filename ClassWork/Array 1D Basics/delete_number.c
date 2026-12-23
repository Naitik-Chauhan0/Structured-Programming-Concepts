#include <stdio.h>
int delete(int arr[], int T, int n)
{

  int i,j;
    for(i=0;i<T;i++){ // 11 22 43 52 6 67 34 56 78 90
        if(arr[i]==n){
            for(j=i;j<T;j++){
            arr[j]=arr[j+1];
            }
        }
    }
    return arr[i];
}

int main()
{
  int t,arr[100],n;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  scanf("%d",&n);
  delete(arr,t,n);
  for(i=0;i<t-1;i++)
    printf("%d ",arr[i]);
  return 0;
}