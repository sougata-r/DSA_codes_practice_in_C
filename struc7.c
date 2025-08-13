#include<stdio.h>
void compare(int* ,int* );
int main(){
    int a,b;
    printf("entera and b: ");
    scanf("%d %d", &a,&b);
    compare(&a,&b);

    return 0;
}
void compare(int *x, int*y){
    if(*x>*y){
        printf("%d is greater than %d", *x,*y);
    
    }
    else if (*y>*x){
        printf("%d is greater than %d", *y,*x);

    }
    else{
    printf("both are equal");
    }
}