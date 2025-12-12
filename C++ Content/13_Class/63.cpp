#include<iostream>
using namespace std;
class simplecalculator{
  int data1;
  int data2;
  public:
  void setdata(){
   int a;
   int b;
   cout<<"Enter the Number 1:"<<endl;
   cin>>a;
   cout<<"Enter the Number 2:"<<endl;
   cin>>b;
   data1=a;
   data2=b;
  }
   int add(int a,int b){
    return a+b;
  }
   int sub(int a,int b){
    return a-b;
  }
   int multi(int a,int b){
    return a*b;
  }
   float divi(int a,int b){
    b=(float)b;
    return a/b;
  }
   void display(){
    cout<<"The sum of "<<data1<<" and "<<data2<<" is "<<add(data1,data2)<<endl;
    cout<<"The sub of "<<data1<<" and "<<data2<<" is "<<sub(data1,data2)<<endl;
    cout<<"The multi of "<<data1<<" and "<<data2<<" is "<<multi(data1,data2)<<endl;
    cout<<"The divi of "<<data1<<" and "<<data2<<" is "<<divi(data1,data2)<<endl;
   }
};
int main(){
    simplecalculator C;
    C.setdata();
    C.display();
return 0;
}