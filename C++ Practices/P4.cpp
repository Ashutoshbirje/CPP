// Default constructor
#include<bits/stdc++.h>
using namespace std;
class Add{
    int x,y,z;
    public:
    Add();
    void calculate();
    void display(){
      cout<<"The sum of "<<x<<" and "<<y<<" is : "<<z<<endl;
    }
};

Add :: Add(){
    x=5;
    y=7;
}

void Add :: calculate(){
    z=x+y;
}

int main(){
  Add a;
  a.calculate();
  a.display();
  return 0;
}