#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX_WORDS 50
#define WORD_LEN 20
int main() {
    char para[300], words[MAX_WORDS][WORD_LEN];
    int count[MAX_WORDS] = {0}, i=0,j,k,wordCount=0;
    char temp[WORD_LEN];
    fgets(para,sizeof(para),stdin);
    while(para[i]){
        j=0;
        while(para[i]==' '||para[i]=='\n') i++;
        while(para[i] && para[i]!=' ' && para[i]!='\n'){
            temp[j++]=tolower(para[i++]);
        }
        temp[j]='\0';
        if(j>0){
            for(k=0;k<wordCount;k++){
                if(strcmp(words[k],temp)==0){
                    count[k]++; break;
                }
            }
            if(k==wordCount){
                strcpy(words[wordCount],temp);
                count[wordCount++]=1;
            }
        }
    }
    for(i=0;i<wordCount;i++)
        printf("%s:%d\n",words[i],count[i]);
    return 0;
}