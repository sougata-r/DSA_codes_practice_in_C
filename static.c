#include<stdio.h>
 int x=0;//global variable
int fun(int n){
    //static int x=0; //static variable
    if(n>0){
        x++;
        return fun(n-1)+x;
    }
    return 0;
}
int main(){
    int x;
    x=fun(5);
    printf("%d",x);
    return 0;
}