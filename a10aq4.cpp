#include <stdio.h>
#include <stdlib.h>

struct node{
    int d;
    struct node *next;
};

struct node* make(int x){
    struct node *t = malloc(sizeof(struct node));
    t->d=x;
    t->next=NULL;
    return t;
}

void append(struct node **h,int x){
    struct node *t = make(x);
    if(*h==NULL){
        *h = t;
        return;
    }
    struct node *p = *h;
    while(p->next) p=p->next;
    p->next=t;
}

int vis[10000];

int main(){
    struct node *h1=NULL,*h2=NULL;
    int n,m,x;

    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        append(&h1,x);
    }

    scanf("%d",&m);
    for(int i=0;i<m;i++){
        scanf("%d",&x);
        append(&h2,x);
    }

    struct node *inter=NULL,*uni=NULL;

    struct node *p=h1;
    while(p){
        vis[p->d] = 1;
        append(&uni,p->d);
        p=p->next;
    }

    p=h2;
    while(p){
        if(vis[p->d]) append(&inter,p->d);
        else append(&uni,p->d);
        p=p->next;
    }

    struct node *q;

    q = inter;
    printf("intersection: ");
    while(q){
        printf("%d ",q->d);
        q=q->next;
    }

    printf("\nunion: ");
    q = uni;
    while(q){
        printf("%d ",q->d);
        q=q->next;
    }

    return 0;
}
