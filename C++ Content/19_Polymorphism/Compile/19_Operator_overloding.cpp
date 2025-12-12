#include<iostream>
using namespace std;
class complex{
  int a,b;
  public:
  complex(int a=0,int b=0){
    this->a=a;
    this->b=b;
  }
  complex operator+(complex n){
    complex t;
    t.a=this->a+n.a;
    t.b=this->b+n.b;
    return t;
  }
  void show(){
   cout<<a<<" + "<<b<<"i"<<endl;
  }
};
int main(){
  complex a(2,3);
    a.show();
  complex b(3,4);
    b.show();
  complex result;
  result=a+b;
  result.show();
return 0;
}