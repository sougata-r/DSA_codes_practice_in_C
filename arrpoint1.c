#include<stdio.h>
int main(){
    int a[5]={1,3,2,5,4};
    int *p;
    p=a;
    for(int i=0;i<5;i++)
        printf("%d\n", p[i]);
    return 0;
}