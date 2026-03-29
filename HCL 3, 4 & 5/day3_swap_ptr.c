#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void swap(char **p1,char **p2){
    char *t=*p1; *p1=*p2; *p2=t;
}
int main(){
    char *s1=malloc(20), *s2=malloc(20);
    strcpy(s1,"Chennai"); strcpy(s2,"Delhi");
    swap(&s1,&s2);
    printf("%s %s",s1,s2);
    free(s1); free(s2);
}