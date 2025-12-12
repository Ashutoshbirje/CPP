#include <iostream>
using namespace std;
int main()
{   
    // char array
    char name[20];
    // input
    cout << "Enter your name :";
    cin >> name;
    name[2] = '\0';
    // after null char execution stop
    // output
    cout << name <<endl;

    // string (Dynamic in nature)
    string s1 ="ASHUTOSH BIRJE";
    cout<<s1<<endl;

    string s2;
    cin>>s2;
    cout<<s2<<endl;

    string s3;
    getline(cin,s3);
    cout<<s3<<endl;

    string s4;
    getline(cin,s4,'.');
    cout<<s4<<endl;

    string s5;
    getline(cin,s5);
    for(auto i:s5){
        cout<<i;
    }
    cout<<endl;

    string s6("HI");
    cout<<s6<<endl;
    
    return 0;
}