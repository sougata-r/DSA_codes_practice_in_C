#include<stdio.h>
int m,n;
int max(int* arr[m][n]){
    //int maxele=arr[3][3];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
       int maxele=arr[0][0];      
    if(arr[i][j]>maxele)
    maxele=arr[i][j];
    return maxele;

}}}
int main(){
    int a[3][3];
    printf("enter no of elements");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
        scanf("%d ", &a[i][j]);
    }
     for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
        printf("%d ", a[i][j]);
     }
    printf("\n");
     }
     for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
    int m=max(&a[i][j]);
    printf("%d",m);
}}}