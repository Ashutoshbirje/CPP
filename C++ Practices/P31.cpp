// Class Template 
#include<bits/stdc++.h>
using namespace std;
template<class t> class B {
    t a;
    t b;
    public:
    B(t c,t d){
        a=c;
        b=d;
    }
    void sum(){
        cout<<"Sum of "<<a<<" and "<<b<<" is : "<<(a+b)<<endl;
    }
};
template<class t1, class t2> class A {
    t1 a;
    t2 b;
    public:
    A(t1 c,t2 d){
        a=c;
        b=d;
    }
    void sum(){
        cout<<"Sum of "<<a<<" and "<<b<<" is : "<<(a+b)<<endl;
    }
};

template<class t1, int size> class C {
    t1 a;
    public:
    void print(){
        for(t1 i=0;i<size;i++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
};

int main(){
  B<int> obj1(2,4);
  obj1.sum();

  A<int,float> obj2(2,4.2);
  obj2.sum();

  C<int,5> obj3;
  obj3.print();

  return 0;
}