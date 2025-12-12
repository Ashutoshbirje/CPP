/*Write a program in CPP to swap 2 numbers without using any 
temporary variable using class and object*/
#include<iostream>
using namespace std;
class swa_p{
  int x,y;
  public:
  int a,b;
  void set(void){
    cout<<"Enter the number 1 :";
    cin>>a;
    cout<<"Enter the number 2 :";
    cin>>b;
    cout<<endl;
    cout<<"Number 1 :"<<a<<endl;
    cout<<"NUmber 2 :"<<b<<endl;
    cout<<endl;
  }
  swa_p swap_num(swa_p s1,swa_p s2){
   x=s1.b;
   y=s2.a;
   print();
  }
  void print(){
    cout<<"Number 1 :"<<x<<endl;
    cout<<"NUmber 2 :"<<y<<endl;
  }
};
int main(){
  swa_p s1,s3;
  s1.set();
  s3.swap_num(s1,s1);
return 0;
}