/*1. Write a Menu driven CPP Program to perform below operations (use class, object and
separate functions for every operation)
a. Binary to Octal
b. Octal to Binary
c. Binary to Hexadecimal
d. Hexadecimal to Binary
e. Octal to Hexadecimal
f. Hexadecimal to Octal
*/

#include <iostream>
using namespace std;
class Student
{
    
   int N;
public:
    void Binary_Octal(){

    }
    void Octal_Binary(){

    }
    void Binary_Hexadecimal(){

    }
    void Hexadecimal_Binary(){

    }
    void Octal_Hexadecimal(){

    }
    void Hexadecimal_Octal(){

    }


    void Edit(int n)
    {    N=n;
        cout << "********CONVERSION*******" << endl;
        cout << "    PRESS 1:  Binary to Octal " << endl;
        cout << "    PRESS 2:  Octal to Binary " << endl;
        cout << "    PRESS 3:  Binary to Hexadecimal " << endl;
        cout << "    PRESS 4:  Hexadecimal to Binary" << endl;
        cout << "    PRESS 5:  Octal to Hexadecima" << endl;
        cout << "    PRESS 6:  Hexadecimal to Octa" << endl;
        // add, remove, update, and fetch student details
        int a;
        cin >> a;
        switch (a)
        {
        case 1:
            Binary_Octal();
            break;
        case 2:
            Octal_Binary();
            break;
        case 3:
            Binary_Hexadecimal();
            break;
        case 4:
            Hexadecimal_Binary();
            break;
        case 5:
            Octal_Hexadecimal();
            break;
        case 6:
            Hexadecimal_Octal();
            break;
        default:
            cout << "USER NOT FOUND" << endl;
            Edit(N);
            break;
        }
    }
 
};
int main()
{
        int N;
        cout << "Enter the number:" << endl;
        cin >> N;
        
    return 0;
}