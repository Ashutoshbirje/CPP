// Object as Function argument 
// Write a program to add two time objects (in the form hh:mm).
#include <bits/stdc++.h>
using namespace std;

class clocki
{
    int hr, min;

public:
    void settime(int h, int m)
    {
        hr = h;
        min = m;
    }
    void display();
    void add(clocki t1, clocki t2);
};

void clocki::display()
{
    cout << "Time duration : " << hr << " Hr " << min << " min " << endl;
}

void clocki::add(clocki t1, clocki t2)
{
    hr = t1.hr + t2.hr + (t1.min + t2.min) / 60;
    min = (t1.min + t2.min) % 60;
}

int main()
{
    clocki c1, c2, c3;
    c1.settime(2, 40);
    c2.settime(5, 56);

    c1.display();
    c2.display();

    c3.add(c1, c2);
    c3.display();

    return 0;
}