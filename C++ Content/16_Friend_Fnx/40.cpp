#include<iostream>
using namespace std;
class X;
class Y;
class X{
    int data1;
    public:
    int setdata(int value){
        data1 =value;
    }
    friend void add(X,Y);
};
class Y{
    int data2;
    public:
    int setdata(int value){
        data2 =value;
    }
    friend void add(X,Y);
};
void add(X o1,Y o2){
    cout<<"The sum of two data is "<<o1.data1+o2.data2<<endl;
}
int main(){
X a1;
a1.setdata(3);
Y b1;
b1.setdata(44);
add(a1,b1);
return 0;
}