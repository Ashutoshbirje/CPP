#include<iostream>
using namespace std;
template <class T1=int,class T2=float>
class myclass{
    public:
    T1 data1;
    T2 data2;
    myclass(T1 a,T2 c){
       data1=a;
       data2=c;
    }
    void display(){
        cout<<"The value of data1 is "<<this->data1<<endl;
        cout<<"The value of data2 is "<<this->data2<<endl;
    }
};
int main(){
myclass <char,int> obj('c',2);
obj.display();
myclass <int ,int> obj2(23,3);
obj2.display();
myclass <float, float> obj1(23.3,3.6);
obj1.display();
return 0;
}