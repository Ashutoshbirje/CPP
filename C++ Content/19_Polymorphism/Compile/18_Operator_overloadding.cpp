#include<iostream>
using namespace std;
class A{
    public:
    int a;
    int b;
    int add(){
        return a+b;
    }

    void operator+ (A &obj){
     int value1=this->a;
     int value2=obj.a;
     cout<<"OUTPUT"<<value1-value2<<endl;
    }

    void operator()(){
        cout<<"HI"<<this->a<<endl;
    }

    void operator*();
};

void A::operator * (){
        cout<<"HI"<<this->a<<endl;
}

int main(){
A obj1,obj2;
obj1.a=1;
obj2.a=3;
obj1+obj2;
obj1();
// cout<<obj.add()<<endl;
return 0;
}