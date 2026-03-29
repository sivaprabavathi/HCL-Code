#include <stdio.h>
#include <stdlib.h>
struct node{int d; struct node*l,*r;};
struct node* new(int x){
    struct node*t=malloc(sizeof(*t));
    t->d=x; t->l=t->r=NULL; return t;
}
struct node* ins(struct node* r,int x){
    if(!r) return new(x);
    if(x<r->d) r->l=ins(r->l,x);
    else r->r=ins(r->r,x);
    return r;
}
void inorder(struct node*r){
    if(r){ inorder(r->l); printf("%d ",r->d); inorder(r->r);}
}
int main(){
    struct node*r=NULL;
    int a[]={50,30,70,20,40};
    for(int i=0;i<5;i++) r=ins(r,a[i]);
    inorder(r);
}