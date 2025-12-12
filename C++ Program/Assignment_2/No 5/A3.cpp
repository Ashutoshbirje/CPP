/* You have to design a basic system where different animals make sounds.
  The base class Animal will have a function makeSound(), which should be
  overridden by derived classes to make specific sounds.*/
#include <iostream>
using namespace std;
class Animal
{
public:
  virtual void makeSound()
  {
    cout << "WE ARE ABLE TO CREATE VARIOUS SOUND OF ANIMAL" << endl;
  }
};

class LION : public Animal
{
public:
  void makeSound() override
  {
    cout << endl;
    cout << "LION SOUND IS Growling" << endl;
    cout << endl;
  }
};
class TIGER : public Animal
{
public:
  void makeSound() override
  {
    cout << endl;
    cout << "TIGER SOUND IS RawR" << endl;
    cout << endl;
  }
};
class Elephant : public Animal
{
public:
  void makeSound() override
  {
    cout << endl;
    cout << "ELEPHANT SOUND IS Trumpeting" << endl;
    cout << endl;
  }
};

int main()
{
  Animal *lion_s= new LION();
  lion_s->makeSound();
  delete lion_s;
  return 0;
}
