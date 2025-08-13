#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct student{
    char name[20];
    int roll;
    int year;
}student;
//student s1,s2;
void data(student *s){
    (*s).roll=15;
    (*s).year=2015;
    //printf("%d",s.roll);
    return;
}
int main(){
    student s1;
    strcpy(s1.name,"sougata");
    s1.roll=2305740;
    s1.year=2023;
     student s2;
    strcpy(s2.name,"sougat");
    s1.roll=2305740;
    s1.year=2023;
    data(&s1)
    /*bool flag=true;
    if(s1.roll!=s2.roll) flag=false;
    if(flag==true) 
    printf("same");
    else
    printf("different");*/
    printf("%d", s1.roll);
    printf("%d", s1.year);
    printf("%d", s2.roll);
    printf("%d", s2.year);
}
