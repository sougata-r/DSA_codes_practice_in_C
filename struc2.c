#include<stdio.h>
#include<string.h>
int main()
{
    struct person{
        char name[50];
        int salary;
        int age;

    }p1,p2;
    strcpy(p1.name,"sougata");
    p2.age=40;
    printf("%s\n",p1.name);
    printf("%d",p2.age);
}