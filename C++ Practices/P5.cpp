// Parameterized constructor
// Write a program to initialize two integer variables using parameterized 
// constructor and add them. 

#include<bits/stdc++.h>
using namespace std;
class Add{
    int x,y,z;
    public:
    Add();
    Add(int a,int b);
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
void Add :: calculate(){
    z=x+y;
}

int main(){
  // Implicit Declaration     
  Add a(4,5);
  a.calculate();
  a.display();

  // Explicit Declaration 
  Add b = Add(4,5);
  b.calculate();
  b.display();

  return 0;
}