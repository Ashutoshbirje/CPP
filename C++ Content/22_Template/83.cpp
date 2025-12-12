#include<iostream>
using namespace std;
template<class T>
class ashu{
   public:
   T data;
   ashu(T a){
    data=a;
   }
   void display(){
    cout<<data<<endl;
   }
   void display1();
};
template<class T>
  void ashu<T> :: display1(){
    cout<<data<<endl;
   }
template<class T>
void fnx1(T a){
  cout<<"The value of fnx1 is "<<a<<endl;
}
template<class T>
void fnx2(T a){
  cout<<"The value of fnx2 is "<<a<<endl;
}
int main(){
ashu<float>a(3.4);
cout<<a.data<<endl;
a.display();
a.display1();
fnx1(3);
fnx2(4);
return 0;
}