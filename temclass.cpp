#include<iostream>
using namespace std;
class arith
{
 private:
    int a;
    int b;
 public:
    arith(int a, int b){
        this->a;
        this->b;
    }
    int add(){
        int c;
        c=a+b;
        return c;
    }
    int sub(){
        int c;
        c=a-b;
        return c;
    }
};
int main(){
    arith ar(10,5);
    cout<<"add: "<<ar.add()<<endl;
  cout<<"sub: "<<ar.sub()<<endl;
return 0;
}