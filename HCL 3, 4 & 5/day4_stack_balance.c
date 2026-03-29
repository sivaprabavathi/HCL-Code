#include <stdio.h>
#include <string.h>
char st[100]; int top=-1;
void push(char c){st[++top]=c;}
char pop(){return top==-1?'\0':st[top--];}
int match(char a,char b){
    return (a=='('&&b==')')||(a=='{'&&b=='}')||(a=='['&&b==']');
}
int main(){
    char s[100]; scanf("%s",s);
    for(int i=0;i<strlen(s);i++){
        if(s[i]=='('||s[i]=='{'||s[i]=='[') push(s[i]);
        else{
            if(!match(pop(),s[i])){printf("Not Balanced"); return 0;}
        }
    }
    printf(top==-1?"Balanced":"Not Balanced");
}