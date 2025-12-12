#include <iostream>
using namespace std;
int main()
{
     int a = 4, b = 5;
    
     // Unary
     cout << "The a is :" << a << endl;     // a=4 //
     cout << "The a++ is :" << a++ << endl; // a==4//   ///a==5///
     cout << "The a-- is :" << a-- << endl; // a==5//   ///a==4///
     cout << "The a is :" << a << endl;     // a=4 //
     cout << "The ++a is :" << ++a << endl; // a==5//   ///a==5///
     cout << "The --a is :" << --a << endl; // a==4//   ///a==4///
     cout << endl;

     // Binary
     // arithmetic operator
     cout << "The sum of a+b is :" << a + b << endl;
     cout << "The sub of a-b is :" << a - b << endl;
     cout << "The mult of a*b is :" << a * b << endl;
     cout << "The divi of a/b is :" << a / b << endl;
     cout << "The rem of a%b is :" << a % b << endl;
     // assignment  operator--> Used to assign values to variables
     int d = 4, c = 5;
     char D = d;

     // comparision/relational operator
     cout << "  1 stands for true value \n 0 stands for false value\n";
     cout << "The statement a==b is :" << (c == d) << endl;
     cout << "The statement a!=b is :" << (c != d) << endl;
     cout << "The statement a>=b is :" << (d >= c) << endl;
     cout << "The statement a<=b is :" << (d <= c) << endl;
     cout << "The statement a>b is  :" << (d > c) << endl;
     cout << "The statement a<b is  :" << (d < c) << endl;
     cout << endl;

     // logical operator
     cout << "The statement (c==d)&&(c!=d) is :" << ((c == d) && (c != d)) << endl;
     cout << "The statement (c!=d)||(c==d) is :" << ((c != d) || (c == d)) << endl;
     cout << "The statement !(c!=d) is :" << (!(c != d)) << endl;
     
     // bitwise operator
     cout << "a^a" << (1 ^ 1) << endl;
     cout << "a|a" << (1 | 1) << endl;
     cout << "a&a" << (1 & 1) << endl;
     cout << "~a" << (~1) << endl;

     // Ternary
     // (cnd)?Exp1:Exp2;
     int num1 = 0;
     int num2 = 0;
     (num1 == num2) ? (cout << "True") : (cout << "False" << endl);

     return 0;
}