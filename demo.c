#include<stdio.h>
void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
}
void bubble(int a[],int n){
    int i,j,flag=0;

    for(i=0;i<n-1;i++){
        flag=0;
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1])
            swap(&a[j],&a[j+1]);
            flag=1;
        }
        if(flag==0) break;
    }
}

void insertion(int a[],int n){
    int i,j,x;

    for(i=1;i<n;i++){

        j=i-1;
        x=a[i];

        while(j>-1 && a[i]>x){
            a[j+1]=a[j];
            j--;

        }
        a[j+1]=x;
    }
}


int main(){
    int a[]={3,7,9,11,6,5,12,4,2},n=10;

   // bubble(a,n);
    
    for(int i=0;i<10;i++)
    printf("%d ",a[i]);
    printf("\n");
    insertion(a,n);
     for(int i=0;i<10;i++)
    printf("%d ",a[i]);
    printf("\n");
    return 0;
}