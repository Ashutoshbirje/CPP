#include <iostream>
using namespace std;
class hero
{
public:
    int age = 0;
    float mark=9.8;
    static int time_limit;
    static void call(){
        cout<<"CALL FOR STATIC FUNCTION"<<endl;
    }
};

int hero::time_limit=8;

int main()
{
    cout<<hero::time_limit<<endl;
    hero::call();
    return 0;
}