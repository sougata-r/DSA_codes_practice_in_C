#include<iostream>
using namespace std;
template<class t>
class arith
{
 private:
    t a;
    t b;
 public:
 arith(t a,t b);
 t add();
 t sub();
};
template<class t>
   arith<t> :: arith (t a, t b){
        this->a;
        this->b;
    }
    template<class t>
    t arith<t> ::add(){
        t c;
        c=a+b;
        return c;
    }
    template<class t>
    t arith<t> ::sub(){
        t c;
        c=a-b;
        return c;
    }

//template<class t>
int main(){
    arith<int> ar( 7,5 );
    cout<<"add: "<<ar.add()<<endl;
  cout<<"sub: "<<ar.sub()<<endl;
return 0;
}