// Destructor
#include<bits/stdc++.h>
using namespace std;
class XYZ{
  int x;
  public:
  // Constructor 
  XYZ();
  // Destructor 
  ~XYZ();
  void display(void);
};

XYZ::XYZ(){
    cout<<"Constructor is invoked"<<endl;
    x=9;
}
XYZ::~XYZ(){
    cout<<"Distructor is invoked"<<endl;
}
void XYZ::display(){
    cout<<"Value of x is :"<<x<<endl;
}

int main(){
 XYZ a;
 a.display();
 return 0;
}