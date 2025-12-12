#include <iostream>
using namespace std;
class base1
{
public:
    void write()
    {
        cout << "Hello Ram " << endl;
    }
};
class base2
{
public:
    void write()
    {
        cout << "Hello Shriram " << endl;
    }
};
class derived:public base1, public base2
{   int a;
    public:
    void write()
    {
        base1::write();
    }
};
int main()
{
    base1 B1;
    base2 B2;
    B1.write();
    B2.write();
    derived D1;
    D1.write();
    return 0;
}