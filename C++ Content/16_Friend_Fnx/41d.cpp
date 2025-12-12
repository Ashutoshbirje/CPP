//it is abel to acess private member of two or more class at a time
#include<iostream>
using namespace std;
class A;
class B;
class A{
    private:
    int  a;
    public:
    int setdataA(int x){
        a=x;
    }
    friend void fun(A,B);
};
class B{
    private:
    int  b;
    public:
    int setdataB(int y){
        b=y;
    }
    friend void fun(A,B);
};
void fun(A o1,B o2){
 cout<<"The sum of a and b : "<<o1.a+o2.b<<endl;
}
int main(){
 A s1;
 B s2;
 s1.setdataA(2);
 s2.setdataB(3);
 fun(s1,s2);
 return 0;
}