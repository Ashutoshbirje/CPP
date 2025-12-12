#include<iostream>
using namespace std;
class base{
 public:
 int var_base=56;
 virtual void display(){
    cout<<"The display of base class variable "<<var_base<<endl;
 }
};

class derived:public base{
 public:
 int var_derived=57;
 void display(){
    cout<<"The display of base class variable "<<var_base<<endl;
    cout<<"The display of derived class variable "<<var_derived<<endl;
 }
};
int main(){
base *ptr_base;
derived objd;
base objb;
ptr_base=&objd;
ptr_base->display();
return 0;
}