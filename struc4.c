#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct dob{
        int date;
        int month;
        int year;
        } dob;
        dob d1,d2;
        d1.date=9;
        d1.month=10;
        d1.year=2010;
        d1.date=49;
        d1.month=7;
        d1.year=2018;
        bool flag=true;
        if(d1.date!=d2.date) flag=false;
        if(flag==true)
        printf("same");
        else
        printf("different");
}