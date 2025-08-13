#include<stdio.h>
int binsrh(int a[],int *n,int key){
    int l,h,mid;
    l=0;
    for(int i=0;i<*n;i++)
    h=*(n-1);
    mid=(l+h)/2;
    while(l<=h)
    {
        if(key==a[mid])
        return mid;
        else if(key<a[mid])
        h=(mid-1);
        else
        l=mid+1;
    }
return -1;
}
int main(){
    int n,x;
    int arr[6];
     printf("enter no. of elements: ");
     scanf("%d",&n);
     printf("enter elements: ");
   // int arr[6];
    for(int i=0;i<n;i++)
    scanf("%d",&arr[i]);
    
    int key;
    printf("enter key: \n");
    scanf("%d",&key);
    printf("%d",binsrh(arr,&n,9));
    return 0;
    
}