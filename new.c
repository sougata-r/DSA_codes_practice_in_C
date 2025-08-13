#include<stdio.h>
void swap(int *a,int *b){
    int c=*a;
    *a=*b;
    *b=c;
return ;
}
int main()
{
   int a=5,b=9;
   printf("%d %d\n",a,b);
   swap(&a,&b);
    printf("%d %d", a,b);
    return 0;
}