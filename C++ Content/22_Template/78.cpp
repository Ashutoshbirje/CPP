#include<iostream>
using namespace std;
template <class T1,class T2>
class myclass{
    public:
    T1 data1;
    T2 data2;
    myclass(T1 a,T2 c){
       data1=a;
       data2=c;
    }
    void display(){
        cout<<this->data1<<" "<<this->data2<<endl;
    }
};
int main(){
myclass <int ,char> obj(23,'f');
obj.display();
return 0;
}