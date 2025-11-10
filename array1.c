#include<stdio.h>
int main(){
    int n,sum=0;
    printf("enter the number of elements in arrray:");
    scanf("%d",&n);
    int arr[n];
    printf("enter %d elements:\n",n);
    for(int i=0;i<n;i++){
              scanf("%d",&arr[i]);
                }
      for(int i=0;i<n;i++){
                      sum=sum+arr[i];
    } printf("sum of the array elements are %d",sum);
}
