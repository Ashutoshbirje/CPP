// Single Inheritance
#include <bits/stdc++.h>
using namespace std;

class A{
   int i,j;
   public:
   void set(int a,int b){
    i=a;
    j=b;
   }
   void show(){
    cout<<i<<" "<<j<<endl;
   }
};

class B: public A{
  int k;
  public:
  B(int a){
    k=a;
  }
  void showk(){
    cout<<k<<endl;
  }
};

int main()
{
    B b(1);
    b.set(2,3);
    b.showk();
    b.show();

    B b1(2);
    A a1 = b1; // (information in b1 about k will be lost in a1: Object slicing )
    
    return 0;
}