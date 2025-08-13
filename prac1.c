#include<stdio.h>
#include<stdlib.h>
struct node1{
    int data;
    struct node *next;
}*first=NULL;
struct node2{
    int data;
    struct node *next;
}*first2=NULL;
void create1(int a[], int n){
    int i;
    struct node1 *t,*last;
    first=(struct node1 *)malloc(sizeof(struct node1));
    first->data=a[0];
    first->next=NULL;
    last=first;
    for(i=1;i<n;i++){
        t=(struct node1 *)malloc(sizeof(struct node1));
        t->data=a[i];
        t->next=NULL;
        last->next=t;
        last=t;

    }
}
void create2(int b[], int n){
    int i;
    struct node2 *t,*last;
    first2=(struct node2 *)malloc(sizeof(struct node2));
    first2->data=b[0];
    first2->next=NULL;
    last=first2;
    for(i=1;i<n;i++){
        t=(struct node2 *)malloc(sizeof(struct node2));
        t->data=b[i];
        t->next=NULL;
        last->next=t;
        last=t;

    }
}



void merge(struct node1 *p1,struct node2 *p2){
    p1=first;
    p2=first2;
    while(p1 && p2){
        //if(p1->next==NULL)
        p1=p1->next;
        if(p1->next==NULL){
        p1->next=p2;
        first2=first;
        p2=first;
    }}
}
void display(struct node1 *p1,struct node2 *p2)
{
    while(p2!=NULL)
    {
        printf("%d ", p1->data);
        p1=p1->next;
    }
} 

int main(){
    int a[]={3,5,7,8,9};
    int b[]={30,50,70,80,90};
    create1(a,5);
    create2(b,5);
    display(first,first2);
    
}