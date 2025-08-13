#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct test {
    int a[5];
    int n;
};
void fun(struct test *t1){
    t1->a[5]=90;
}
int main(){
    struct test t1;
   int a[5]={1,2,3,4,5};
   int i;
    for(i=0;i<5;i++){
        printf("%d\n", a[i]);
    }
       fun(&t1);
        for(int i=0;i<5;i++){
        printf("%d\n", t1);
    }
}