// Multilevel Inheritance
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
  void setk(int a){
    k=a;
  }
  void showk(){
    cout<<k<<endl;
  }
};

class C: public B{
  int p;
  public:
  C(int a){
    p=a;
  }
  void showp(){
    cout<<p<<endl;
  }
};

int main()
{
    C c1(4);
    c1.setk(3);
    c1.set(1,2);
    c1.show();
    c1.showk();
    c1.showp();
    return 0;
}