/*Write a CPP Program to Check given number is Super Prime number
 or not using function and class.
 (Super prime number is one whose all digits are prime and number
  is also prime)*/

#include <iostream>
using namespace std;
class prime
{
private:
  int num;
public:
bool ch_k_num(int num)
{
  for (int i = 2; i < num; i++)
  {
    if (num % i == 0)
    {
      return false;
    }
  }
  return true;
}
void cond1(int a, int b, int num)
{
  if (a == 1 && b == 1)
  {
    display1(num);
  }
  else
  {
    display2(num);
  }
}
bool ch_k_digit(int a)
{
  while (a > 0)
  { int N;
    N = a % 10; // N 1 7
    a = a / 10; // a 1 0
    if (N != 1)
    {
      for (int i = 2; i < N; i++)
      {
        if (N % i == 0)
        {
          return false;
        }
      }
    }
    else
    {
      return false;
    }
  }
  return true;
}
void display1(int a)
{
  cout << "The number " << a << " is a super prime number " << endl;
  cout<<endl;
}
void display2(int a)
{
  cout << "The number " << a << " is not a super prime number " << endl;
  cout<<endl;
}
};
int main()
{
  prime b;
  for (int i = 0; i < 25; i++)
  {
    int num;
    cout << "Enter the number :";
    cin >> num;
    if (num <= 1 )
    {
      b.display2(num);
    }
    else
    {
      b.cond1(b.ch_k_num(num), b.ch_k_digit(num), num);
    }
  }
  return 0;
}
