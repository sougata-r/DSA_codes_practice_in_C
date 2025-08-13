#include<iostream>

using namespace std;
struct rectangle{
    int length;
    int breadth;
//int area(){
//    return length*breadth;
    
//}

rectangle(int l,int b){
    length=l;
    breadth=b;
}
int area(){
  return length*breadth;
    }
void change_length(int l){
   length=l;
}
};
int main(){
     rectangle r={10,5};
     //changelength(30);
    int m= r.area();
    printf("%d\n", m);
    r.change_length(30);
    m=r.area();
    printf("%d",m);
}