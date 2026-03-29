#include <stdio.h>
#include <string.h>

int max(int a,int b){return a>b?a:b;}

int longest(char s[],int k,char start){
    int l=0,flips=0,ans=0;
    for(int r=0;s[r];r++){
        char exp=((r-l)%2==0)?start:(start=='0'?'1':'0');
        if(s[r]!=exp) flips++;
        while(flips>k){
            char expL=((l-l)%2==0)?start:(start=='0'?'1':'0');
            if(s[l]!=expL) flips--;
            l++;
        }
        ans=max(ans,r-l+1);
    }
    return ans;
}

int main(){
    char s[1000]; int k;
    scanf("%s%d",s,&k);
    printf("%d",max(longest(s,k,'0'),longest(s,k,'1')));
}