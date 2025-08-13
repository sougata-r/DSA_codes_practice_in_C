#include<stdio.h>
void compare(int *x,int *y){
    if(*x>*y){
        printf("%d is greater than %d\n",*x,*y);
    }
    else if(*x<*y){
        printf("%d is smaller than %d\n",*x,*y);
    }
    else{
        printf("%d is equal to %d\n",*x,*y);
    }
}
int main(){
    int num1,num2;
    printf("Enter the first number: ",num1);
    scanf("%d",&num1);
    printf("Enter the second number: ",num2);
    scanf("%d",&num2);
    compare(&num1,&num2);
    return 0;
}