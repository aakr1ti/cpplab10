#include <stdio.h>
#include <stdlib.h>

struct node{ int d; struct node *next; };

struct node *head=NULL;

void insertend(int x){
    struct node *t=malloc(sizeof(struct node));
    t->d=x; t->next=NULL;
    if(!head){ head=t; return; }
    struct node *p=head; while(p->next) p=p->next;
    p->next=t;
}

unsigned long seen[10000];

int main(){
    int n,x,pos;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        insertend(x);
    }

    struct node *p=head;
    struct node *last=head;
    while(last->next) last=last->next;

    scanf("%d",&pos);
    if(pos!=-1){
        struct node *k=head;
        for(int i=1;i<pos;i++) k=k->next;
        last->next = k;
    }

    p = head;
    while(p){
        unsigned long id = (unsigned long)p;
        if(seen[id%10000]==id){
            printf("true");
            return 0;
        }
        seen[id%10000] = id;
        p = p->next;
    }
    printf("false");
    return 0;
}
