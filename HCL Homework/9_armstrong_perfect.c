#include <stdio.h>
int arm(int n){
int t=n,r,s=0;
while(t){r=t%10;s+=r*r*r;t/=10;}
return s==n;
}
int perf(int n){
int i,s=0;
for(i=1;i<=n/2;i++)
if(n%i==0)s+=i;
return s==n;
}
int main(){
int n; scanf("%d",&n);
printf(arm(n)?"Armstrong\n":"Not Armstrong\n");
printf(perf(n)?"Perfect":"Not Perfect");
}