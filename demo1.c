#include<stdio.h>
int count(int a[][3],int size){
    int count=0;
    
    for(int i=0;i<size;i++){
    for(int j=0;j<size;j++){
            if(a[i][j]!=0){
            count++;
            }}}
            return count;
   
}
void uptm(int a[][3],int size){
      for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(j>i){
            printf("\n%d ", a[i][j]);
            }
          else
          printf("0 ");
        }
       
     }
}
void diagonal(int a[][3],int size){
      for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i!=j){
            printf("\n%d ", a[i][j]);
            }
          else
          printf("0 ");
        }
       
     }
}
int main(){
    int a[3][3],i,j;
    printf("enter elements:");
    for(i=0;i<3;i++){
         for(j=0;j<3;j++){
            scanf("%d ", &a[i][j]);
             
         }
         
    }
    for(i=0;i<3;i++){
         for(j=0;j<3;j++){
    printf("%d ",a[i][j]);
         }
         printf("\n");
    }
    int p=count(a,3);
    printf("no of non zero: %d ", p);
     uptm(a,3);
     diagonal(a,3);
    return 0; 
         }