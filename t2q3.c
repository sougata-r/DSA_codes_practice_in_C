#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;

}*first=NULL;
void create(int a[],int n){
    struct node *t,*last;
    first=malloc(sizeof(struct node));
    first->data=a[0];
    first->next=NULL;
    last=first;
    for(int i=1;i<n;i++){
        t=malloc(sizeof(struct node));
        t->data=a[i];
        t->next=NULL;
        last->next=t;
        last=t;
    }
}
void display(struct node*p){
    while(p!=NULL){
        printf("%d ", p->data);
        p=p->next;

    }
    printf("\n");
}
void insert(int pos,int x){
    struct node *p,*t;
    
    t->data=x;
    p=first;
    for(int i=0;i<pos-1;i++){
        p=p->next;

    }
    t->next=p->next;
    p->next=t;

}
int main(){
    int a[5]={1, 2, 3, 4, 5};
    create(a,5);
    insert(4,10);
    display(first);
}