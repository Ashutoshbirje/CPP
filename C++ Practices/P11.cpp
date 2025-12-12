// Static variable in function
#include <bits/stdc++.h>
using namespace std;

void demo()
{
    static int counter = 0;
    cout << counter << " ";
    counter++;
}

int main()
{
    for(int i=0;i<5;i++){
        demo();
    }
    return 0;
}