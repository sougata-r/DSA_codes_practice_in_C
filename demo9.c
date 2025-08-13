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
int sum(struct node *p){
struct node *q;
int sum=0;
p=first;
while(p->next!=NULL){
   
    q=p->next;
    p=q->next;
    sum=sum+p->data;
}
return sum;
}

int main(){
    int a[5]={10,20,30,40,50};
    create(a,5);
   //palindrome(first);
    display(first);
   int s=sum(first);
   printf("%d ", s);
   return 0;
}