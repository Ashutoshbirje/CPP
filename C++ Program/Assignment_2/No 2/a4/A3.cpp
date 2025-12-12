/* Create a class Box with three attributes (height, width, length).
 Create a default, parameterized and copy constructor to initialize
 values. Also use display function to display all the values. Use
 destructor to deallocate the memory.*/
#include <iostream>
using namespace std;
class Box
{
  float height;
  float width;
  float length;
public:
  Box()
  {
    height = 10;
    width = 10;
    length = 10;
  }
  ~Box()
  {
    height = 0;
    width = 0;
    length = 0;
  }
  Box(float a, float b, float c)
  {
    height = a;
    width = b;
    length = c;
  }
  Box(Box &a, Box &b, Box &c)
  {
    height = a.height;
    width = b.width;
    length = c.length;
  }
  void display()
  {
    cout << "       height  :" << height << endl;
    ;
    cout << "       width   :" << width << endl;
    ;
    cout << "       length  :" << length << endl;
    ;
  }
};
int main()
{
  Box b1, b2(1, 2, 3), b3(b2);
  cout << "BOX 1:" << endl;
  b1.display();
  cout << "BOX 2:" << endl;
  b2.display();
  cout << "BOX 3:" << endl;
  b3.display();
  return 0;
}