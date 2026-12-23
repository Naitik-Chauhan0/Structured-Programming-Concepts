#include <stdio.h>
void separate(int a[], int T)
{
  int i,even[T],odd[T];
  int e=0,o=0;
    for(i=0;i<T;i++){
        if(a[i]%2==0){
            even[e]=a[i];
            e++;
        }else{
            odd[o]=a[i];
            o++;
        }
    }
    printf("Even:");
    for(i=0;i<e;i++){
         printf("%d ",even[i]);
    }
    printf("\nOdd:");
    for(i=0;i<o;i++){
         printf("%d ",odd[i]);
    }
}
int main(){
  int t,arr[100],n;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  separate(arr,t);
  return 0;
}