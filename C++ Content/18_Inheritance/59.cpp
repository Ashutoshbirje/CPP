//Private
#include<iostream>
using namespace std;
class Base{
int data1;
public:
 int data2;
 void setdata();
 int getdata1();
 int getdata2();
};

void Base::setdata(){
  data1=10;
  data2=20;
}
int Base::getdata1(){
   return data1;
}
int Base::getdata2(){
   return data2;
}

class derived: Base{
    int data3;
    int a,b;
  public:
  void process();
  void display();
};
void derived::process(){
     setdata();
  data3=getdata1()*data2;
}
void derived::display(){
  cout<<"The value of data 1 is "<<getdata1()<<endl;
  cout<<"The value of data 2 is "<<data2<<endl;
  cout<<"The value of data 3 is "<<data3<<endl;
}

int main(){
  derived D;
  D.process();
  D.display();
  Base s;
  s.data2=2;
return 0;
}