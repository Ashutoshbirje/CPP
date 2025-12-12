// Copy constructor
// Write a program to initialize two integer variables using parameterized 
// constructor. Copy given integers into a new object and add them. 

#include<bits/stdc++.h>
using namespace std;
class Add{
    int x,y,z;
    public:
    Add();
    Add(int a,int b);
    Add(Add &);
    void calculate();
    void display(){
      cout<<"The sum of "<<x<<" and "<<y<<" is : "<<z<<endl;
    }
};
Add :: Add(){
    x=5;
    y=7;
}
Add :: Add(int a,int b){
    x=a;
    y=b;
}
Add :: Add(Add &p){
    x=p.x;
    y=p.y;
}
void Add :: calculate(){
    z=x+y;
}

int main(){
   
  Add a(4,5);
  a.calculate();
  a.display();

  Add b(a);
  b.calculate();
  b.display();

  return 0;
}