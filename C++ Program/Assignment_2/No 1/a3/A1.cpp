// . You are required to create a class called Circle. This class should have:
//  A private member variable:
// • radius (of type double)
//  The following public member functions:
// • A function that accepts one parameter to initialize the radius.
// • A function getArea() that calculates and returns the area of the circle.
// • A function getCircumference() that calculates and returns the circumference of the circle
#include <iostream>
#define PI 3.14
using namespace std;
class Circle;
class Circle
{
private:
    double radius;
public:
    double r;
    void getArea()
    {
        cout << "The Area of the Cricle is " << PI * radius* radius << endl;
    }

    void getCircumference()
    {
        cout << "The Circumference of the Cricle is " << 2 * PI * radius << endl;
    }
    void ini_raddi(void)
    {
        cout << "Enter the radius of Circle : ";
        cin >> r;
        cout << "Radius :"<<endl;
        cout << "The radius of the Circle is " << r << endl;
        radius=r;
    }
};
int main()
{
    Circle A;
    A.ini_raddi();
    cout << "Area :"<<endl;
    A.getArea();
    cout << "Circumference :"<<endl;
    A.getCircumference();
    return 0;
}