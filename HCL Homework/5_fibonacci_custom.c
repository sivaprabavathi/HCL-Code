#include <stdio.h>
int main(){
int a,b,n,i,next;
scanf("%d%d%d",&a,&b,&n);
printf("%d %d ",a,b);
for(i=3;i<=n;i++){
next=a+b;
printf("%d ",next);
a=b;b=next;
}
}