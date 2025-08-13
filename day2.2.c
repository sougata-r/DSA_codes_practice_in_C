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
        
}