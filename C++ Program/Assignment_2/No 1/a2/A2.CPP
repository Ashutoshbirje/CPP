/*
Write a program using class to accept 5 numbers
from user and display largest, second largest and
smallest, second smallest and middle number among
five.
*/
#include <iostream>
using namespace std;
class number
{
    int getnum[5];
public:
    void Enter(void)
    {
        for (int i = 0; i < 5; i++)
        {
            cout << "Enter the number :" << endl;
            cin >> getnum[i];
        }
    }
    void display(void)
    {
        cout << "largest number :" << getnum[0] << endl;
        cout << "second largest number :" << getnum[1] << endl;
        cout << "middle number :" << getnum[2] << endl;
        cout << "smallest number :" << getnum[4] << endl;
        cout << "second smallest number :" << getnum[3] << endl;
    }
    void set(void)
    {
        int a;
        for (int i = 0; i < 5; i++)
        {
            for (int j = i + 1; j < 5; j++)
            {
                if (getnum[j] > getnum[i])
                {
                    int temp;
                    temp = getnum[i];
                    getnum[i] = getnum[j];
                    getnum[j] = temp;
                }
            }
        }
    }
};
int main()
{
    number n;
    n.Enter();
    n.set();
    cout << endl;
    n.display();
    return 0;
}