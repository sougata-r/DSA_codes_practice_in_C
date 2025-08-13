#include<stdio.h>
#include<string.h>
int main()
{
    struct book{
        char name[40];
        int price;
        int num_ofpages;
    }b1,b2;
    strcpy(b1.name,"ansic");
    b1.price=900;
    b1.num_ofpages=870;
    strcpy(b2.name,"codefun");
    b2.price=980;
    b2.num_ofpages=570;
    printf("%s\n", b1.name);
    printf("%d\n", b1.price);
    printf("%d\n", b1.num_ofpages);
     printf("%s\n", b2.name);
    printf("%d\n", b2.price);
    printf("%d", b2.num_ofpages);
}