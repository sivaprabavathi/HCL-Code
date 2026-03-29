#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void sort(char *c[], int n){
    char *t;
    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++)
            if(strcmp(c[i],c[j])>0){
                t=c[i]; c[i]=c[j]; c[j]=t;
            }
}
int main(){
    int n; scanf("%d",&n);
    char *city[n], temp[20];
    for(int i=0;i<n;i++){
        scanf("%s",temp);
        city[i]=malloc(strlen(temp)+1);
        strcpy(city[i],temp);
    }
    sort(city,n);
    for(int i=0;i<n;i++){
        printf("%s\n",city[i]);
        free(city[i]);
    }
}