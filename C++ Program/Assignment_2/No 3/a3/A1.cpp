/*Make a class named Fruit with a data member to calculate the number
of fruits in a basket. Create two other class named Apples and Mangoes
to calculate the number of apples and mangoes in the basket. Print the
 number of fruits of each type and the total number of fruits in the
  basket.*/
#include <iostream>
using namespace std;
class Fruit
{
  int count1;
  int count2;
public:
  int total;
  void Total(int n)
  {
    total = n;
  }
  int To_tal()
  {
    return total;
  }
  void display()
  {
    cout << "The total number of fruit is " << To_tal() << endl;
  }
  void Total_mango(int n)
  {
    count2 = n;
  }
  int To_tal_mango()
  {
    return count2;
  }
  void Total_apple(int n)
  {
    count1 = n;
  }
  int To_tal_apple()
  {
    return count1;
  }
};
class apple : public Fruit
{
public:
  void display()
  {
    cout << "The total number of apple is " << To_tal_apple() << endl;
  }
};
class mango : public Fruit
{
public:
  void display()
  {
    cout << "The total number of mango is " << To_tal_mango() << endl;
  }
};
int main()
{
  Fruit s;
  apple a;
  mango m;
  s.Total(10);
  a.Total_apple(5);
  m.Total_mango(5);
  s.display();
  a.display();
  m.display();
  return 0;
}