/*You are provided with two libraries. Both libraries have a class called
  LibraryClass and both have a function called show(). Your task is to
  utilize both of these classes in a main program without any naming
  conflicts*/
#include <iostream>
using namespace std;
namespace libraryA
{
  class LibraryClass
  {
  public:
    void show()
    {
      cout<<endl;
      cout << "show() FNX : LIBRARY A" << endl;
      cout<<endl;
    }
  };

};
namespace libraryB
{
  class LibraryClass
  {
  public:
    void show()
    {
      cout<<endl;
      cout << "show() FNX : LIBRARY B" << endl;
      cout<<endl;
    }
  };

};
int main()
{
  libraryA::LibraryClass A;
  libraryB::LibraryClass B;
  A.show();
  B.show();
  return 0;
}
