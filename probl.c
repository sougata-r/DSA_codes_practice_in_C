#include<stdio.h>
void insert(int array[],int *n,int pos,int x){
    
    for(int i = *(n-1); i >= pos; i--)
        array[i]=array[i-1];
 
    array[pos-1]=x;
    (*n)++;
}
void delete(int array[],int *n,int pos,int x){
    for(int i=pos-1;i<*(n-1);i++){
        array[i]=array[i+1];
    }
    (*n)--;

}
int linearsearch(int array[],int n,int x){
    for(int i=0;i<n;i++){
        if(x==array[i])
            return i;
        }
      return -1;
        
    
}
void display(int arr[],int n){
    for(int i=0;i<=n;i++){
        printf("%d\n ",arr[i]);
    }
}
int main(){
   
    int pos=0;
    int n,x;
     printf("enter no. of elements: ");
     scanf("%d",&n);
     printf("enter elements: ");
    int arr[6];
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    int choice;
    while (1) {
        printf("Menu:\n");
        printf("1. Insert \n");
        printf("2. Delete \n");
        printf("3. Linear search\n");
        printf("4. Traverse \n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
     switch (choice) {
        case 1: {
     printf("enter position you insert: ");
     scanf("%d",&pos);
     printf("enter new elements: ");
     scanf("%d",&x);
    insert(arr,&n,pos,x);
   display(arr,n);
    break;
        }
        case 2:{
     printf("enter position you delete: ");
     scanf("%d",&pos);
   delete(arr,&n,pos,x);
    display(arr,n); 
    break;
        }
        case 3:{
            printf("enter array element: ");
            scanf("%d", &x);
          int p=linearsearch(arr,n,x);
          printf("%d", p);
          /*&if(p!=-1){
            printf("element pound in position:%d\n",p);
          }
          else{
            printf("element not found\n");
          }*/
            break;            
        }
        case 4:{
           display(arr,n);
            break;
        }
     }}
return 0;
}