#include <iostream>
using namespace std;
class hero
{
private:
    int age = 90;

public:
    char s = 'd';

    int gethealth()
    {
        return age;
    }
    char getfavvhar()
    {
        return s;
    }
    void sethealth(int h)
    {
        age = h;
    }
    void setfavvhar(char c)
    {
        s = c;
    }
};

int main()
{
    // cration of object using staic allocation
    hero h1;
    // h1.sethealth(12);
    // h1.setfavvhar('d');
    cout << "the age of HERO is " << h1.gethealth() << endl;
    cout << "Favourite char of HERO is " << h1.s << endl;

    // cration of object using dynamic allocation
    hero *h2 = new hero;
    cout << "the age of HERO is " << (*h2).gethealth() << endl;
    cout << "Favourite char of HERO is " << (*h2).s << endl;
    //using this pointer
    cout << "the age of HERO is " << h2->gethealth() << endl;
    cout << "Favourite char of HERO is " << h2->s << endl;
    return 0;
}