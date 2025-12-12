//Example
#include<iostream>
using namespace std;
class complex
 {   
  int a, b;
     public:
     int x1,x2,y1,y2;
     void equi();//fnx protocall
     void add();//fnx protocall
 };
 
 //fnx defination may be decleared in inside or outside the class
void complex::equi(){
   a=x1+x2;
   b=y1+y2;
   add();
 };
void complex::add(){
   cout<<"("<<a<<")"<<"+("<<b<<"i)"<<endl;
 };

int main(){
  complex s;
  s.x1=-4;
  s.x2=-4;
  s.y1=-45;
  s.y2=-19;
 s.equi();
return 0;
}