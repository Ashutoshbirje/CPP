#include <bits.\stdc++.h>
using namespace std;
class hero
{
public:
    char *name;
    hero()
    {
        name = new char[100];
    }

    void setname(char name[])
    {
        strcpy(this->name, name);
    }

    void print()
    {
        cout << "NAME :" << this->name << endl;
    }
};

int main()
{
    hero h1;
    char name1[9] = "ASHUTOSH";
    h1.setname(name1);
    h1.print();

    hero h2;
    char name[8] = "SARTHAK";
    h2.setname(name);
    h2.print();

   //cpy assignment operater
   h2=h1;
   h1.print();
   h2.print();
    // // change data
    // char ch[4] = "ash";
    // h1.setname(ch);
    // h1.print();

    // // cpy constructer
    // h2.print();

    return 0;
}
