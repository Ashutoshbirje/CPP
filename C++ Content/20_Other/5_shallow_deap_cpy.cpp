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

    // hero(hero &temp)
    // {
    //     char *ch = new char[strlen(temp.name) + 1];
    //     strcpy(ch, temp.name);
    //     this->name = ch;
    // }
};
int main()
{
    hero h1;
    char name[9] = "ASHUTOSH";
    h1.setname(name);
    // h1.print();

    // cpy constructer
    hero h2(h1);
    // hero h2=h1;
    // h2.print();

    // // change data
    // char ch[4] = "ash";
    // h1.setname(ch);
    // h1.print();

    // // cpy constructer
    // h2.print();


    return 0;
}
