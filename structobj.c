#include<stdio.h>
#include<stdlib.h>
struct rectangle{
    int length;
    int breadth;
};
void initialize(struct rectangle *r,int l,int b){
    r->length=l;
    r->breadth=b;
}
int area(struct rectangle r){
    int a=r.length*r.breadth;
    return a;
}
void changelength(struct rectangle *r,int l){
    r->length=l;
}
int main(){
    struct rectangle r;
    initialize(&r,10,5);
    int m=area(r);
    printf("%d\n", m);
    changelength(&r,30);
    m=area(r);
    printf("%d",m);
}