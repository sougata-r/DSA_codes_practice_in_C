#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
void display(struct node *p)
{
    while(p!=NULL)
    {
        printf("%d ", p->data);
        p=p->link;
    }
}
void displayrec(struct node *p){
    if(p!=NULL){
        displayrec(p->link);
        printf("%d ",p->data);
    }
    printf("\n");
}
int count(struct node *p){
    if(p!=0) return count(p->link)+1;

    else
    return 0;
}
/*void insert(struct node *t){
    t=malloc(sizeof (struct node));
    t->data=49;
    t->link=head;
    head=t;

}*/

int main(){
    struct node *head=NULL;
    
    head=(struct node *)malloc(sizeof(struct node));
    head->data=10;
    head->link=NULL;
    struct node *current=(struct node *)malloc(sizeof(struct node));
    current->data=50;
    current->link=NULL;
    head->link=current;
    current=(struct node *)malloc(sizeof(struct node));
    current->data=30;
    current->link=NULL;
    head->link->link=current;
    display(head);
}