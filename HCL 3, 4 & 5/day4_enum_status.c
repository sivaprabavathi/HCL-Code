#include <stdio.h>
enum status {PENDING,SHIPPED,DELIVERED};
int main(){
    int c; scanf("%d",&c);
    enum status s=c;
    if(s==PENDING) printf("PENDING");
    else if(s==SHIPPED) printf("SHIPPED");
    else if(s==DELIVERED) printf("DELIVERED");
    else printf("Invalid");
}