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
    //insertion
     struct node *t;
    t=malloc(sizeof (struct node));
    t->data=49;
    t->link=head;
    head=t;
    display(head);
    printf("\n");
    struct node *p;
    p=head;
    t=head;
    for(int i=0;i<1 && p;i++){
        p=p->link;
         t=head;
    if(p){
        t=(struct node *)malloc (sizeof(struct node));
        t->data=50;
        t->link=p->link;
        p->link=t;
        display(head);
        printf("\n");
    }
    }
    //deletion
    struct node*z=malloc(sizeof(struct node));
    z=head;
    head=head->link;
    free(z);
     display(head);
     printf("\n");
     //deleting duplicates
     struct node *m,*n;
     
     m=head;
     n=head->link;
     while(n!=NULL){
        if(m->data!=n->data){
            m=n;
            n->link;
        }
        else{
            m->link=n->link;
            free(n);
            n=m->link;
            display(head);
     printf("\n");
        }
     }
     //reversing
     struct node *x,*y;
     x=head;
     int a[5];
     int i=0;
     while(x!=NULL)
     {
         a[i]=x->data;
         x=x->link;
         i++;
     }
     x=head;
     i--;
     while(x!=NULL)
     {
        x->data=a[i--];
        x=x->link;


     }
     display(head);
     printf("\n");
     //reversing 2
        x=head;
        y=NULL;
        z=NULL;
        while(x!=NULL){
            z=y;
            y=x;
            x=x->link;
            y->link=z;
        }
        head=y;
        display(head);
}