#include <iostream>
using namespace std;
int main()
{
    cout << "Enter (char/integer) :";
    int b = cin.get();
    if (b >= 65 && b <= 90)
    {
        cout << "UPPER CASE CHARACTER" << endl;
    }
    else if (b >= 97 && b <= 122)
    {
        cout << "LOWER CASE CHARACTER" << endl;
    }
    else if (b >= 48 && b <= 57)
    {
        cout << "INTEGER" << endl;
    }
    else
    {
        cout << "USER NOT FOUND" << endl;
    }
    return 0;
}