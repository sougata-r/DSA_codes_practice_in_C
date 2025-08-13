#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
}*first=NULL;
void create(int a[], int n){
    int i;
    struct node *t,*last;
    first=(struct node *)malloc(sizeof(struct node));
    first->data=a[0];
    first->next=NULL;
    last=first;
    for(i=1;i<n;i++){
        t=(struct node *)malloc(sizeof(struct node));
        t->data=a[i];
        t->next=NULL;
        last->next=t;
        last=t;

    }
}
void display(struct node *p)
{
    while(p!=NULL)
    {
        printf("%d ", p->data);
        p=p->next;
    }
}


void sortedins(struct node *p,int x){
    struct node *t,*q=NULL;
    t->data=x;
    t->next=NULL;
    if(first==NULL)      //if no node present then t should be the first node
    first=t;
    else{
        while(p&&p->data<x)
        q=p;
        p=p->next;
    }
    if(p==first){            //if the no is smallest
        t->next==first;
        first=t;

    }
    else{
        t->next=q->next;
        q->next=t;
    }
}
int main(){
    int a[]={1,2,30,40,50};
    create(a,5);
    //display(first);
    sortedins(first,38);
    display(first);
    //printf("\n\n");

}