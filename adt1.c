#include<stdio.h>
int get(int arr[],int x){
    int length;
    arr[length];
    for(int i=0;i<length;i++){
        if(i>=0 && i<length)
        return arr[i];
    }
    return -1;
}
int main(){
int a[5]={12,40,50,60,70};
int m;
//int length=5;
for(int i=0;i<5;i++)
a[5]=a[i];
printf("enter index: ");
scanf("%d",&m);
int b=get(a,m);
printf("the element is: %d",b);
return 0;
}