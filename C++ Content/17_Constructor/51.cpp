// find dis btw two pt
#include <iostream>
using namespace std;
class point
{
    int x, y;
public:
    point(int a, int b)
    {
        x = a;
        y = b;
    }
    void print()
    {
        cout << "Coordinate of point : (" << x << "," << y << ")" << endl;
    }
    point(int a, int b)
    {
        x = a * a;
        y = b * b;
    }
};
int main()
{
    point s1(1, 2), s2(1, 2);
    s1.print();
    s2.print();
    return 0;
}