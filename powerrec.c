#include<stdio.h>
#include<math.h>
int power(int m,int n){
    if(n==0)
    return 1;
    else
    return power(m,n-1)*m;
}
    int power2(int m,int n){
    if(n==0)
    return 1;
    if(n%2==0)
    return (m*m,n/2);
    else
    return power(m*m,(n-1)/2)*m;
}
int main(){
    int x;
    int s=power(5,8);
    int p=power2(2,3);
    printf("%d\n%d", s, p);
    return 0;
}