#include <stdio.h>
#include <string.h>
int main(){
    char s[1000]; int r;
    scanf("%s%d",s,&r);
    if(r==1){ printf("%s",s); return 0; }
    int len=strlen(s);
    char rows[r][1000]; int cnt[r];
    for(int i=0;i<r;i++) cnt[i]=0;
    int row=0,dir=1;
    for(int i=0;i<len;i++){
        rows[row][cnt[row]++]=s[i];
        if(row==0) dir=1;
        else if(row==r-1) dir=-1;
        row+=dir;
    }
    for(int i=0;i<r;i++)
        for(int j=0;j<cnt[i];j++)
            printf("%c",rows[i][j]);
}