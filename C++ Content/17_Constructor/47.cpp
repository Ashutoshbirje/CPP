#include <iostream>
using namespace std;
class hero
{
public:
    int age = 0;
    float mark;

    // default
    hero()
    {
        cout << "CALL FOR CONSTRUCTOR 1" << endl;
    }

    // parameterized
    hero(int h)
    {
        cout << "CALL FOR CONSTRUCTOR 2" << endl;
        age = h;
    }

    // copy
    hero(hero &g)
    {
        cout << "CALL FOR CONSTRUCTOR 3" << endl;
        mark=g.mark;
        age=g.age;
    }
};
int main()
{
    hero h1;
    cout << h1.age << endl;

    hero h2(2);
    cout << h2.age << endl;

    hero h3(h2);
    cout << h3.age << endl;

    hero h4=h3;
    cout<<h4.age <<endl;
    return 0;
}