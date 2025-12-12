#include <iostream>
using namespace std;
int main()
{
    // Input and Output
    int num1, num2, num3;
    cout << "Enter the num1: " << "\n";
    //<< Insertion operator 
    cin >> num1;
    //>> Exsertion operator
    cout << "Enter the num2: " << "\n";
    cin >> num2;
    cout << "The sum of " << num1 << " and " << num2 << " is " << num1 + num2;
    return 0;
}