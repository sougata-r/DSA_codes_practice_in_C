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

void fdelete(struct node *p){
    p=first;
    first=first->next;
    free(p);
}
void delete(int pos){
    struct node *p,*q;
    p=first;
    for(int i=0;i<pos-1;i++){
        q=p;
        p=p->next;
    }
    q->next=p->next;
    free(p);

}
int count(struct node *p){
    
    int c=0;
    while (p!=NULL){
    
        c++;
        p=p->next;
    }  
   return c;
    
}
int search(struct node *p,int key){
//struct node *p;
p=malloc(sizeof(struct node));
    //p=first;
   
    while(p!=NULL){
         
        if(key==p->data)
           // p=p->next;
            return p->data;
            p=p->next;
        }
       return 0;
        
    }
void reverse(struct node *p){
        struct node *q,*r;
        p=first;
        q=r=NULL;
        while(p!=NULL){
            r=q;
            q=p;
            p=p->next;
            q->next=r;
        }
        first=q;
 }
void linsert(int x){
    struct node *p,*t;
    t->data=x;
    t->next=NULL;
    p=first;
    for(int i=0;i<5;i++)
        p=p->next;
        if(p==NULL)
        p=t;
        display(first);
}


int main(){
    int a[5]={10,20,30,40,50};
    create(a,5);
    display(first);
    
 int choice;
    while (1) {
        printf("Menu:\n");
        printf("1. Insert before first\n");
         printf("2. Insert at any pos \n");
        printf("3. Delete from first\n");
         printf("4. Delete from any pos\n");
        printf("5. count\n");
        printf("6. Traverse \n");
        printf("7. search \n");
         printf("8. reverse \n");
         printf("9. insert at last \n");
         printf("10. exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:{
                struct node *p;int x;
                p=malloc(sizeof(struct node));

                printf("enter the no to insert: ");
                scanf("%d ", &x);
                p->data=x;
                p->next=first;
                first=p;
                display(first);

            }
             case 2:
             {
                insert(3,90);
                display(first);
             }
             case 3:{
                    fdelete(first);
                display(first);
             }
             case 4:{
                    delete(2);
                display(first);
             }
             case 5:{
                printf("%d\n" ,count(first));
             }
             case 6:{
                display(first);
             }
             case 7:{
                printf("the element is present in:%d", search(first,20));
             }
             case 8:{
                reverse(first);
                display(first);
             }
             case 9:{
               linsert(51);
                display(first);
             }

        }
}
}