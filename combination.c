#include<stdio.h>
int factorial(int n){
    if(n==0)
    return 1;
    else
    return factorial (n-1)*n;
}
int comb(int s,int r){
    int t1,t2,t3;
    t1=factorial(s);
    t2=factorial(r);
    t3=factorial(s-r);
    return t1/(t2*t3);
}
int main(){
    int x;
    int s=comb(5,3);
    printf("%d", s);
    return 0;
}