/*1.
    Write a program to read a list containing item name, item code, and
    cost interactively and produce a three column output as shown below.
               NAME               CODE                   COST
               Turbo C++          1001                  250.95
               C Primer            905                   95.70
    Note that the name and code are left justified and the cost is right
     justified with a precision of two digits. Trailing zeros are shown.
*/
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    fstream fin;
    string line;
    fin.open("file1.txt", ios::in);
    if (fin.is_open() == 0)
    {
        cout << "Cannot open file";
    }
    else
    {
        while (getline(fin, line))
        {
            cout << line << endl;
        }
    }
    fin.close();

    return 0;
}
