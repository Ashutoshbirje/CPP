/*3. Create a Vector class:
 A private pointer to an array of doubles, and a size.
 A default constructor that initializes a size 5 array filled with zeros.
 A parameterized constructor that takes size and initializes the array with that size
filled with zeros.
 A destructor that releases memory.
 A function display() to show the array elements.*/
#include <iostream>
using namespace std;
class Vector
{
private:
    int size;
    double arr[];
public:
    Vector()
    {
        size = 5;
        for (int i = 0; i < size; i++)
        {
            arr[i] = 0;
        }
    }
    ~Vector()
    {
        size = 0;
 
    }
    Vector(int a)
    {
        size = a;
        for (int i = 0; i < size; i++)
        {
            arr[i] = 0;
        }
    }
    void display()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
    }
};
int main()
{  Vector v1,v3(3);
    v1.display();
    v3.display();

    return 0;
}