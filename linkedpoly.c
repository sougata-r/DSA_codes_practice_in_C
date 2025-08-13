#include<stdio.h>
#include<stdlib.h>

struct node{
    int coeff;
    int expo;
    struct node *next;
}*head1=NULL,*head2=NULL;*head=NULL;

void create(struct node *p,struct node *q){
    int ch=1;
    while(ch){
        p=malloc(sizeof(struct node));
        printf("enter coeff: ");
        scanf("%d", p->coeff);
        printf("enter expo: ");
        scanf("%d", p->expo);
        p->next=NULL;
        if(head==NULL)
        head=p;
        else
        q->next=p;
        q=p;
        printf("any node to be added:");
        scanf("%d",&ch);
       
}
}
void display(struct node *p){
    p=head;
    while(p!=NULL){
        printf("%dx^%d", p->coeff,p->expo);
        if(p->next!=NULL)
        printf(" + ");
        p=p->next;

    }
}
int main(){
    int x,y;
    create(head1,head2);
    printf("x and y");
    scanf("%d",&x,&y);
    display(head);
}