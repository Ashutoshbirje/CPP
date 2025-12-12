#include <iostream>
using namespace std;
class Human
{
private:
public:
    int height;
    int weight;
    int age;
    int getage()
    {
        return this->age;
    }
    int setweight(int w)
    {
        this->weight = w;
    }
};

class male : public Human
{
public:
    string colour;

    void voice()
    {
        cout << "Rash sound" << endl;
    }
};

int main()
{
    male obj1;

    cout << obj1.age << endl;
    cout << obj1.height << endl;
    cout << obj1.weight << endl;

    cout << obj1.colour << endl;
    obj1.setweight(23);
    cout << obj1.weight << endl;
    obj1.voice();
    return 0;
}