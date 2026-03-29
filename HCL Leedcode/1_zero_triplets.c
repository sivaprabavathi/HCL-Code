#include <stdio.h>
#include <stdlib.h>

int compare(const void *a,const void *b){
    return (*(int*)a-*(int*)b);
}

int main(){
    int n; scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    qsort(arr,n,sizeof(int),compare);

    int count=0;
    for(int i=0;i<n-2;i++){
        int l=i+1,r=n-1;
        while(l<r){
            int sum=arr[i]+arr[l]+arr[r];
            if(sum==0){count++; l++; r--;}
            else if(sum<0) l++;
            else r--;
        }
    }
    printf("%d",count);
}