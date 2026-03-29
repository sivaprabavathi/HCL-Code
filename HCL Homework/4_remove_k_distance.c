#include <stdio.h>
int main(){
int arr[100],n,i,x,k;
scanf("%d",&n);
for(i=0;i<n;i++) scanf("%d",&arr[i]);
scanf("%d%d",&x,&k);
for(i=0;i<n;i++)
if(arr[i]<x-k||arr[i]>x+k) printf("%d ",arr[i]);
}