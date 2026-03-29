#include <stdio.h>
#include <stdlib.h>

struct Node{int data; struct Node*next;};

struct Node* newNode(int x){
    struct Node* n=malloc(sizeof(struct Node));
    n->data=x; n->next=NULL; return n;
}

struct Node* reverse(struct Node* head){
    struct Node *prev=NULL,*cur=head,*next;
    while(cur){
        next=cur->next;
        cur->next=prev;
        prev=cur;
        cur=next;
    }
    return prev;
}

int main(){
    int n,x;
    struct Node *head=NULL,*tail=NULL;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        if(!head) head=tail=newNode(x);
        else{ tail->next=newNode(x); tail=tail->next; }
    }

    struct Node *odd=head,*even=head->next,*evenHead=even;
    while(even && even->next){
        odd->next=even->next; odd=odd->next;
        even->next=odd->next; even=even->next;
    }
    odd->next=NULL;
    evenHead=reverse(evenHead);
    odd->next=evenHead;

    while(head){ printf("%d ",head->data); head=head->next; }
}