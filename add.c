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
void addPolynomial(int coefficient1[],int degree1,int coefficient2[],int degree2,int result[]){
    int maxDegree = (degree1 > degree2) ? degree1 : degree2;
    for(int i=0;i<=maxDegree;i++){
        result[i]=(i<=degree1)?coefficient1[i]:0;
        result[i]=(i<=degree2)?coefficient2[i]:0;
    }
}

int main() {
    int degree1,degree2;
    printf("Enter the degree of first polynomial: ");
    scanf("%d",&degree1);
    int coefficient1[degree1+1];
    printf("Enter the coefficients of first polynimial:\n");
    for(int i=degree1;i>=0;i--){
        printf("Enter coefficient of x^%d:",i);
        scanf("%d",&coefficient1[i]);
    }

    printf("Enter the degree of second polynomial: ");
    scanf("%d",&degree2);
    int coefficient2[degree2+1];
    printf("Enter the coefficients of second polynimial:\n");
    for(int i=degree2;i>=0;i--){
        printf("Enter coefficient of x^%d:",i);
        scanf("%d",&coefficient2[i]);
    }

    printf("Polynomial 1:");
    displayPolynomial(coefficient1,degree1);
    printf("Polynomial 2:");
    displayPolynomial(coefficient2,degree2);

    int maxDegree=(degree1>degree2)? degree1:degree2;
    int result[maxDegree+1];
    addPolynomial(coefficient1,degree1,coefficient2,degree2,result);
    printf("Result:");
    displayPolynomial(result,maxDegree);
}