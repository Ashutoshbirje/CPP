// Friend class
#include <bits/stdc++.h>
using namespace std;

class class1
{
    int x, y;

public:
    class1(int a, int b)
    {
        x = a;
        y = b;
    }

    friend class class2;
};

class class2
{
public:
    void display(class1 c)
    {
        cout << "The sum of " << c.x << " and " << c.y << " is :" << (c.x + c.y);
    }
};

int main()
{
    class1 c1(2, 3);
    class2 c2;
    c2.display(c1);
    return 0;
}