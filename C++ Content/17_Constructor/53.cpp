#include<iostream>
using namespace std;
class simple{
 int data1;
 int data2;
 public:
 simple(int a,int b=9){
    data1=a;
    data2=b;
 }
 void print();
};
void simple::print(){
  cout<<"The value of data1 and data2 is "<<data1<<" and "<<data2<<endl;
}
int main(){
 simple a(1,3);
 a.print();
  simple b(1);
 b.print();
return 0;
}