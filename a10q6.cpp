#include <stdio.h>
#include <stdlib.h>

int h[10000];

struct node{
    int d;
    struct node *l,*r;
};

struct node* make(int x){
    struct node *t=malloc(sizeof(struct node));
    t->d=x; t->l=t->r=NULL;
    return t;
}

int dup(struct node *r){
    if(!r) return 0;
    if(h[r->d]==1) return 1;
    h[r->d]=1;
    return dup(r->l) || dup(r->r);
}

int main(){
    struct node *root = make(5);
    root->l = make(3);
    root->r = make(8);
    root->l->l = make(2);
    root->l->r = make(3);  // duplicate

    if(dup(root)) printf("duplicates found");
    else printf("no duplicates");

    return 0;
}
