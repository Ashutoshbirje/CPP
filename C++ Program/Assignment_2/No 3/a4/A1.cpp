// 1. Implement a Complex class and overload basic arithmetic operators.
// Class: Complex
// Attributes:
//  real (double)
//  imaginary (double)
// Overloaded Operators: +, -, *, and << (for easy printing)
// Tasks:
//  Add two complex numbers.
//  Subtract two complex numbers.
//  Multiply two complex numbers.
//  Print a complex number in the format "a + bi" using the overloaded << operator.

#include<iostream>
using namespace std;
class complex{
  double rea_l;
  double im_g;
  public:
   void set_num(double a,double b){
    rea_l=a;
    im_g=b;
   }
   complex operator+(complex a){
    complex temp;
    temp.rea_l=rea_l+a.rea_l;
    temp.im_g=im_g+a.im_g;
    return temp;
   }
   complex operator-(complex a){
    complex temp;
    temp.rea_l=rea_l-a.rea_l;
    temp.im_g=im_g-a.im_g;
    return temp;
   }
//    complex operator*(complex a){
//     complex temp;
//     double s,g;
//     s=s*a.rea_l;
//     g=g*a.im_g;
//     temp.rea_l=s-g;
//     // double r,h;
//     // r=
//     temp.im_g=im_g-a.im_g;
//     return temp;
//    }
    void operator<<(complex a){
        cout<<rea_l<<" + "<<im_g<<"i"<<endl;
    }
};
int main(){
   complex c1,c2,c3,c4,c5;
   c1.set_num(23,56);
   c1<<c1;//print
   c2.set_num(24,52); 
   c2<<c2;//print

   c3=c1+c2;
   c3<<c3;
   c4=c1-c2;
   c4<<c4;
return 0;
}



// #include <iostream>
// using namespace std;
// class Complex {
// private:
//     double rea_l;
//     double im_g;
// public:
//     Complex(double real, double imaginary) : rea_l(real),  im_g(imaginary) {}

//     Complex operator+(const Complex& other) const {
//         return Complex(rea_l + other.rea_l, im_g + other. im_g);
//     }

//     Complex operator-(const Complex& other) const {
//         return Complex(rea_l - other.rea_l, im_g - other. im_g);
//     }

//     Complex operator*(const Complex& other) const {
//         double resultReal = (rea_l * other.rea_l) - (im_g * other.im_g);
//         double resultImaginary = (rea_l * other.im_g) + (im_g * other.rea_l);
//         return Complex(resultReal, resultImaginary);
//     }

//     friend ostream& operator<<(ostream& os, const Complex& complex) {
//         os << complex.rea_l;
//         if (complex. im_g >= 0) {
//             os << " + " << complex.im_g << "i";
//         } else {
//             os << " - " << -complex.im_g << "i";
//         }
//         return os;
//     }
// };

// int main() {
//     Complex a(2.0, 3.0);
//     Complex b(1.0, -2.0);

//     Complex sum = a + b;
//     Complex difference = a - b;
//     Complex product = a * b;

//     cout << "Complex number a: " << a << endl;
//     cout << "Complex number b: " << b << endl;
//     cout << "Complex number a and b with operation a + b: " << sum << endl;
//     cout << "Complex number a and b with operation a - b: " << difference << endl;
//     cout << "Complex number a and b with operation a * b: " << product << endl;

//     return 0;
// }