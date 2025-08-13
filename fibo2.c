#include<stdio.h>
int fibo(int n){     //iterative
    int t0,t1,s;
    if(n<=1){
    return n;
         for(int i=2;i<9;i++){
            s=t0+t1;
            t0=t1;
            t1=s;
         }}
    return s;
   
}
int rfib(int n){   //recursive
    if(n<=1)return n;
    return rfib(n-2)+rfib(n-1);
}
int f[10];
int mfib(int n)          //memorization
{
    if(n<=1){
        f[n]=n;
        return n;
    }
    else{
        if(f[n-2]==-1)
        f[n-2]=mfib(n-2);
        if(f[n-1]==-1)
        f[n-1]=mfib(n-1);
        return f[n-2]+f[n-1];
    }
}
int main(){
    for(int i=0;i<9;i++)
    printf("%d \n", fibo(i));
    //int x=fibo(9);
    for(int i=0;i<9;i++)
    printf("%d \n", rfib(i));
    for(int i=0;i<10;i++)
        f[i]=-1;
          for(int i=0;i<9;i++)
        printf("%d \n", mfib(i));
    
     
    return 0;

}
