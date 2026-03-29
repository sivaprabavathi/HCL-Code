#include <stdio.h>
int main(){
    FILE *in=fopen("input.txt","r");
    FILE *out=fopen("output.txt","w");
    int a[100],n=0,i,j,t;
    while(fscanf(in,"%d",&a[n])==1) n++;
    for(i=0;i<n-1;i++)
        for(j=0;j<n-i-1;j++)
            if(a[j]>a[j+1]){
                t=a[j]; a[j]=a[j+1]; a[j+1]=t;
            }
    for(i=0;i<n;i++) fprintf(out,"%d ",a[i]);
    fclose(in); fclose(out);
}