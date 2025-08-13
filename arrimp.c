#include<stdio.h>
void display(int arr[],int n){
    for(int i=0;i<=n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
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
int main(){
   // int array[10];
    int pos=0;
    int n,x;
     //int array[n];
     //for(int i=0;i<n;i++){
     printf("enter no. of elements: ");
     scanf("%d",&n);
     printf("enter elements: ");
     
    //scanf("n: %d\n pos:%d\n x: %d\n ",&n,&pos,&x);
    int arr[50];
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    //for(int i=0;i<n;i++)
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
    for(int i=0;i<n+1;i++){
     printf("%d ", arr[i]);
   //display(arr,n);
    }
    break;
        }
        case 2:{
     printf("enter position you delete: ");
     scanf("%d",&pos);
     //printf("enter new elements: ");
     //scanf("%d",&x);
   delete(arr,&n,pos,x);
   for(int i=0;i<n;i++){
    printf("%d ", arr[i]);
   // display(arr,n);
    }
    break;
        }
        case 4:{
            display(arr,n);
            break;
        }
     }}
return 0;
}