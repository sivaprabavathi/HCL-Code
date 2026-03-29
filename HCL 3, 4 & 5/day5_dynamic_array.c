#include <stdio.h>
#include <stdlib.h>
int main(){
    int n,i,sum=0,prod=1;
    scanf("%d",&n);
    int *a=malloc(n*sizeof(int));
    for(i=0;i<n;i++){scanf("%d",&a[i]); sum+=a[i]; prod*=a[i];}
    printf("%d %d %.2f",sum,prod,(float)sum/n);
    free(a);
}