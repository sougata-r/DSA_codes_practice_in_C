#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node *lchild;
    int data;
    int height;
    struct node *rchild;

}*root=NULL;

int nodeheight(struct node *p){
    int hl,hr;
    hl=p && p->lchild?p->lchild->height:0;
     hr=p && p->rchild?p->rchild->height:0;

     return hl>hr?hl+1:hr+1; //?-if,:-oyherwise
}

int balancefactor(struct node *p){
    int hl,hr;
    hl=p && p->lchild?p->lchild->height:0;
     hr=p && p->rchild?p->rchild->height:0;

     return hl-hr;
}

struct node *LLrotation(struct node *p){
    struct node *pl=p->lchild;
    struct node *plr=p->rchild;

    pl->rchild=p;
    pl->lchild=plr;
    p->height=nodeheight(p);
    pl->height=nodeheight(pl);

    if(root==p)
        root=pl;

    return pl;    

}

struct node *LRrotation(struct node *p){
    struct node *pl=p->lchild;
    struct node *plr=p->rchild;

    pl->rchild=plr->lchild;
    p->lchild=plr->rchild;

    plr->lchild=pl;
    plr->rchild=p;

    pl->height=nodeheight(pl);
    p->height=nodeheight(p);
    plr->height=nodeheight(plr);

    if(root==p)
    root=plr;
    return plr;
}

struct node *RLrotation(struct node *p){

}

struct node *RRrotation(struct node *p){

}

struct node *rinsert(struct node *p,int key){
    struct node *t=NULL;
    if(p==NULL){
         t=(struct node *)malloc(sizeof(struct node));
        t->data=key;
        t->height=1;
        t->lchild=t->rchild=NULL;
        return t;
    }
    if(key<p->data)
    p->lchild=rinsert(p->lchild,key);
    else if(key>p->data)
    p->rchild=rinsert(p->rchild,key);

    p->height=nodeheight(p);

    if(balancefactor(p)==2 && balancefactor(p->lchild)==1)
        return LLrotation(p);

    else if(balancefactor(p)==2 && balancefactor(p->lchild)==-1)
        return LRrotation(p);
    else if(balancefactor(p)==-2 && balancefactor(p->lchild)==-1)
        return RRrotation(p);
    else if(balancefactor(p)==-2 && balancefactor(p->lchild)==1)
        return RLrotation(p);




    return p;

}

int main(){
    root=rinsert(root,10);
    rinsert(root,5);
    rinsert(root,2);

}