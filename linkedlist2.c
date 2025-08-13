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
}
int count(struct node *p){
    if(p!=0) return count(p->link)+1;

    else
    return 0;
}
int sum(struct node *p){
    int sum=0;
    while(p!=NULL){
    sum=sum+p->data;
    p=p->link;
}
    return sum;
}
int max(struct node *p){
    int max=-123;
    while(p){
        if(p->data>max)
        max=p->data;
        p=p->link;
    }
}
int rmax(struct node *p){
    int x=0;
    if(p==0) return 0;
   x=rmax(p->link);
   if(x>p->data)return x;
   else
   return p->data;
}
struct node *search(struct node *p,int key){
    while(p!=NULL){
        if(key==p->data)return p;
        p=p->link;
    }
    return NULL;
} 
struct node *rsearch(struct node *p,int key){
    if(p==NULL)return NULL;
    if(key==p->data)return p;
    return rsearch(p->link,key);
}
int main(){
    struct node *head=NULL;
    struct node*temp;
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
     displayrec(head);
     int m=count(head);
     printf("\nthe no of nodes are:%d ",m);
     int n=sum(head);
     printf("\nthe sum is:%d ",n);
     printf("\nthe max is:%d ",max(head));
    printf("\nthe max is:%d ",rmax(head));
    temp=search(head,30);
    if(temp)
    printf("key is found %d", temp->data);
    else
    printf("key not found");
    temp=rsearch(head,6);
    if(temp)
    printf("key is found %d", temp->data);
    else
    printf("key not found");
}