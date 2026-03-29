#include <stdio.h>

int max(int a,int b){return a>b?a:b;}

int main(){
    int n,B;
    scanf("%d",&n);
    int bw[n],rev[n];
    for(int i=0;i<n;i++) scanf("%d",&bw[i]);
    for(int i=0;i<n;i++) scanf("%d",&rev[i]);
    scanf("%d",&B);

    int dp[n+1][B+1];
    for(int i=0;i<=n;i++){
        for(int b=0;b<=B;b++){
            if(i==0||b==0) dp[i][b]=0;
            else if(bw[i-1]<=b)
                dp[i][b]=max(rev[i-1]+dp[i-1][b-bw[i-1]],dp[i-1][b]);
            else dp[i][b]=dp[i-1][b];
        }
    }
    printf("%d",dp[n][B]);
}