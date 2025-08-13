#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node *prev;
    int data;
    struct node *next;
}*first=NULL;
void create(int a[],int n){
    struct node *t,*last;
    int i;
    first=malloc(sizeof (struct node));
    first->data=a[0];
    first->prev=first->next=NULL;
    last=first;
    for(i=1;i<n;i++){
        t=malloc(sizeof(struct node));
        t->data=a[i];
        t->next=last->next;
        t->prev=last;
        last->next=t;
        last=t;
    }
}
void display(struct node *p){
    while(p){
        printf("%d ", p->data);
        p=p->next;

    }
    printf("\n");
}
int length(struct node *p){
    int len=0;
    while(p){
        len++;
        p=p->next;

    }
    return len;
}
//insert at first
void finsert(struct node *p,int x){
   struct node *t=malloc(sizeof(struct node));
    t->data=x;
   t->prev=NULL;
   t->next=first;
   first->prev=t;
   first=t;
}
//insert
void insert(struct node *p,int index,int x){
   struct node *t=malloc(sizeof(struct node));
    t->data=x;
    for(int i=0;i<index-1;i++)
    p=p->next;
    t->next=p->next;
    t->prev=p;
    if(p->next)
    p->next->prev=t;
    p->next=t;
}
//delete from first
void fdelete(struct node *p){
    p=first;
    first=first->next;
    free(p);
    if(first)
    first->prev=NULL;
}
//delete
void delete(struct node *p,int index){
    p=first;
    for(int i=0;i<index-1;i++)
    p=p->next;
    p->prev->next=p->next;
    if(p->next)
    p->next->prev=p->prev;
    free (p);
}
//reverse
void reverse(struct node *p){
    p=first;
    struct node *temp;
    while(p!=NULL){
       temp=p->next;
        p->next=p->prev;
        p->prev=temp;
        p=p->prev;
        if(p && p->next==NULL)
        first=p;
    }
}

int main(){
    int a[5]={1,3,4,5,6};
    create(a,5);
    printf("length is: %d\n",length(first));
    display(first);
    insert(first,1,70);
     display(first);
     finsert(first,90);
     display(first);
      delete(first,3);
     display(first);
     fdelete(first);
     display(first);
    reverse(first);
     display(first);
     


}