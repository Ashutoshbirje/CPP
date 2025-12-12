#include <iostream>
using namespace std;
class hero
{
public:
    int age = 0;
    float mark;

    // constructer
    hero()
    {
        cout << "CALL FOR CONSTRUCTER 1" << endl;
    }

    // destructor
    ~hero()
    {
        cout << "CALL FOR DESTRUCTER 1" << endl;
    }
};
int main()
{
    /// static allocation
    hero h1;
    cout << h1.age << endl;

    /// dynamic allocation
    hero *h2 = new hero;
    h2->age = 89;
    cout << h2->age << endl;

    // Creating destructor
    delete h2;
    return 0;
}