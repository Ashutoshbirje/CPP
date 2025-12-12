/*You are to design a system where different shapes calculate their areas.
 The base class Shape will have a function area(), which should be overridden
 by derived classes to calculate specific areas.*/
#include <iostream>
using namespace std;
class shape
{
public:
    virtual void area()
    {
        cout << "We are able to calculate Area of any shape" << endl;
    }
};
class rectangle : public shape
{
public:
     void area() override
    {   
        cout<<endl;
        cout << "AREA OF RECTANGLE IS : length*breadth" << endl;
        cout<<endl;
    }
};
int main()
{ 
  shape*rect_gl=new rectangle();
  rect_gl->area();
  delete rect_gl;

    return 0;
}