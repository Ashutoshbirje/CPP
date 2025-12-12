// this pointer
#include <bits/stdc++.h>
using namespace std;
class Box
{
    int l, b, h;

public:
    Box(int p, int q, int r)
    {
        l = p;
        b = q;
        h = r;
    }

    int volume()
    {
        return (l * b * h);
    }

    bool compare(Box B)
    {
        return this->volume() > B.volume();
    }
};

int main()
{
    Box b1(1, 2, 3);
    Box b2(4, 5, 6);
    if (b1.compare(b2))
    {
        cout << "First box is greater than second" << endl;
    }
    else
    {
        cout << "First box is smaller than second" << endl;
    }
    return 0;
}
