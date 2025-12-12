#include<iostream>
using namespace std;
class complex {
 private:
 int a,b;
 public:
 void setdata(int x,int y){
    a=x;
    b=y;
 }
 void showdata(){
    cout<<"\n a = "<<a<<" b = "<<b<<endl;
 }
  complex operator-(){
    complex temp;
    temp.a=-a;
    temp.b=-b;
    return (temp);
 }
 friend complex operatr(complex c1);
};

 complex operatr(complex c1){
  complex temp;
  temp.a=-c1.a;
  temp.b=-c1.b;
  return (temp);
 }
 
int main(){
 complex c1,c2;
 c1.setdata(2,3);
 c1.showdata();
 //c3=c1+c2;//c3=c1 operator +(c2);
 //c3=operator +(c1,c2);
 c2=-c1;
 c2.operator-();
 c2.showdata();
 c2=operatr(c1);
 c2.showdata();
return 0;
}