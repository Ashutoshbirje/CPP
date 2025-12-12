// Create a class named Car with the following properties (data members):
// • make: a string representing the make of the car.
// • model: a string representing the model of the car.
// • year: an integer representing the year the car was made.
// These properties should all be private.
// Now, add the following public methods (member functions) to the Car class:
// 1. A function that takes three parameters and uses them to initialize the make, model, and
// year properties. (accept information from user/keyboard)
// 2. getMake(), getModel(), and getYear() methods that return the respective properties.
// 3. A display() method that prints the make, model, and year of the car to the console.
#include <iostream>
using namespace std;
class Car;
class Car
{
  string make;
  string model;
  int year;
public:
string a1;
string a2;
    int a3;
  void Inti_fnx()
  { 
       cout << "Enter the name of Car :";
       cin >> a1;
       cout << "Enter the model of Car :";
       cin >> a2;
       cout << "Enter the manunfacturing year of the car :";
       cin >> a3;
  }
  string getMake()
  { 
    return a1;
  }
  string getModel()
  { 
    return a2;
  }
  int getYear()
  { 
    return a3;
  }
  void display()
  {
    cout << "The name of Car :" << getMake() << endl;
    cout << "The model of Car :" << getModel()<< endl;
    cout << "The manunfacturing year of the car :" <<getYear()<< endl;
  }
};
int main()
{
  Car C;
    C.Inti_fnx();
    C.display();
  return 0;
}