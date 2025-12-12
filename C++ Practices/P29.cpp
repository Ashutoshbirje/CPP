// Namespace
#include <bits/stdc++.h>
using namespace std;
namespace first
{
    void fnx()
    {
        cout << "Call From first_namespace";
    }
}
namespace second
{
    void fnx()
    {
        cout << "Call From second_namespace";
    }
}
using namespace second;
int main()
{
    // second::fnx();
    fnx();
    return 0;
}