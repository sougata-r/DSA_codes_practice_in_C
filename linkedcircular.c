#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
}*head=NULL;
void create(int a[],int n){
    int i;
    struct node *t,*last;
    head=(struct node *)malloc(sizeof(struct node));
    head->data=a[0];
    head->next=head;
    last=head;
    for(i=1;i<n;i++){
        t=(struct node *)malloc(sizeof(struct node));
        t->data=a[i];
        t->next=last->next;
        last->next=t;
        last=t;
    }
}
void display(struct node *p){
    do{
        printf("%d ", p->data);
        p=p->next;
    }while(p!=head);
}


int main(){
    int a[5]={2,5,8,9,1};
    create(a,5);
    display(head);
}