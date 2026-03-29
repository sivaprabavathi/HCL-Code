#include <stdio.h>
#include <string.h>
int main(){
    char a[200],b[200];
    scanf("%s%s",a,b);
    int n1=strlen(a),n2=strlen(b);
    int res[n1+n2];
    for(int i=0;i<n1+n2;i++) res[i]=0;
    for(int i=n1-1;i>=0;i--)
    for(int j=n2-1;j>=0;j--){
        int mul=(a[i]-'0')*(b[j]-'0');
        int sum=mul+res[i+j+1];
        res[i+j+1]=sum%10;
        res[i+j]+=sum/10;
    }
    int i=0;
    while(i<n1+n2 && res[i]==0) i++;
    for(;i<n1+n2;i++) printf("%d",res[i]);
}