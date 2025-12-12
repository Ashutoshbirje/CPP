#include<iostream>
using namespace std;
class A{
    public:
    void call(){
        cout<<"HI"<<endl;
    }
    void call(int a){
        cout<<"HELLO"<<endl;
    }
};
int main(){
A a;
a.call();
return 0;
}