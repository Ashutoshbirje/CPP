#include<iostream>
using namespace std;
class base{
 public:
 int var_base;
 void display(){
    cout<<"The display of base class variable "<<var_base<<endl;
 }
};

class derived:public base{
 public:
 int var_derived;
 void display(){
    cout<<"The display of base class variable "<<var_base<<endl;
    cout<<"The display of derived class variable "<<var_derived<<endl;
 }
};

int main(){
base *ptr_base;
base objb;
derived objd;
ptr_base = &objd;
ptr_base->var_base=45;
ptr_base->display();
ptr_base->var_base=456;
ptr_base->display();
// ptr_base->var_derived=456;--->error
// ptr_base->display();
derived *ptr_derived;
ptr_derived=&objd;
ptr_derived->var_base=54;
ptr_derived->display();
ptr_derived->var_derived=654;
ptr_derived->display();
return 0;
}