#include <stdio.h>

struct comp
    {
        int real;
        int imaginary;
    };

struct comp add(struct comp,struct comp);
void multiply(struct comp*,struct comp*,struct comp*);


int main()
{
    struct comp n1;
    struct comp n2;
    int c;

    printf("enter complex number 1 : ");
    scanf("%d %d",&n1.real,&n1.imaginary);
    printf("enter complex number 2 : ");
    scanf("%d %d",&n2.real,&n2.imaginary);

    printf("MENU\n1.addition\n2.multiplication\nenter your choice: ");
    scanf("%d",&c);
    if(c==1)
    {
        struct comp temp = add(n1,n2);
        printf("sum : %d + %di\n",temp.real,temp.imaginary);
    }
    else if(c==2)
    {   
        struct comp result;
        multiply(&n1,&n2,&result);
        printf("product : %d + %di\n",result.real,result.imaginary);
    }
    else
    {
        printf("invalid option");
    }
    return 0;
}

struct comp add(struct comp x1,struct comp x2)
{
 struct comp x3;
 x3.real = x1.real + x2.real;
 x3.imaginary = x1.imaginary + x2.imaginary;
 return x3;
}

void multiply(struct comp* x1,struct comp* x2,struct comp* x3)
{
 x3->real = ((x1->real * x2->real) - (x1->imaginary * x2->imaginary));
 x3->imaginary = ((x1->real * x2->imaginary) + (x1->imaginary*x2->real));
}