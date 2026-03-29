#include <stdio.h>
#include <stdlib.h>
struct Node{int d; struct Node*next;};
struct Node* newNode(int x){
    struct Node*n=malloc(sizeof(*n));
    n->d=x; n->next=NULL; return n;
}
int main(){
    int n,x,pos;
    struct Node *head=NULL,*tail=NULL;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        if(!head) head=tail=newNode(x);
        else{ tail->next=newNode(x); tail=tail->next; }
    }
    scanf("%d",&pos);
    struct Node dummy; dummy.next=head;
    struct Node *fast=&dummy,*slow=&dummy;
    for(int i=0;i<pos;i++) fast=fast->next;
    while(fast->next){ fast=fast->next; slow=slow->next; }
    struct Node*tmp=slow->next;
    slow->next=tmp->next; free(tmp);
    head=dummy.next;
    while(head){ printf("%d ",head->d); head=head->next; }
}