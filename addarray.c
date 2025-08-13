
#include <stdio.h>
void displayPolynomial(int coefficient[],int degree){
    for(int i=degree;i>=0;i--){
        if(coefficient[i]!=0){
            if(i==0){
                printf("%d",coefficient[i]);
            }
            else if(i==1){
                printf("%dx +",coefficient[i]);
            }
            else{
                printf("%dx^%d +",coefficient[i],i);
            }
        }
    }
    printf("\n");
}

int main(){
    int degree1,degree2;
    printf("enter degree1: ");
    scanf("%d",&degree1);
     printf("enter degree2: ");
    scanf("%d",&degree2);

}