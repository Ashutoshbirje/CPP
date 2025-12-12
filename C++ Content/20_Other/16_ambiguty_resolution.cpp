#include<iostream>
using namespace std;
class A{
    public:
    void fnx(){
        cout<<"CLASS A"<<endl;
    }
};
class B{
    public:
    void fnx(){
        cout<<"CLASS B"<<endl;
    }
};
class C:public A,public B{
    public:
   
};
int main(){
 C obj;
 obj.A::fnx();
 obj.B::fnx();
return 0;
}