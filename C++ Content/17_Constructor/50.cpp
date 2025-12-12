#include<iostream>
using namespace std;
class point{
    int x,y;
 public:
   point(int a,int b){
      x=a;
      y=b;
   }
   void print(){
    cout<<"Coordinate of point : ("<<x<<","<<y<<")"<<endl;
   }
};
int main(){
 point s(1,2);
 s.print();
return 0;
}