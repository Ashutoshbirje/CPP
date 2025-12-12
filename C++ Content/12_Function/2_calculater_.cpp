#include <iostream>
using namespace std;
int call_sum(int a,int b){
    return a+b;
}
int call_mul(int a,int b){
    return a*b;
}
int call_sub(int a,int b){
    return a-b;
}
float call_divi(int a,int b){
    return float(a)/b;
}
int main()
{
    int a, b;
    cout << "ENTER THE NUMBER TO PERFORM CALCULATION :" << endl;
    cout<<endl;
    cout << "NUMBER 1 : ";
    cin >> a;
    cout << endl;
    cout << "NUMBER 2 : ";
    cin >> b;
    cout << endl;
    string s=" C A S I O ";
    float f=0;
    start:
    cout << " ___________________" << endl;
    cout << "|                   |" << endl;
    cout << "     "<<s<<"         " << endl;
    cout << "|___________________|" << endl;
    cout << "|                   |" << endl;
    cout << "|  PRESS (1) : +    |" << endl;
    cout << "|  PRESS (2) : -    |" << endl;
    cout << "|  PRESS (3) : *    |" << endl;
    cout << "|  PRESS (4) : /    |" << endl;
    cout << "|  PRESS (5) : EXIT |" << endl;
    cout << "|___________________|" << endl;
    int k;
    cin >> k;
    switch (k)
    {
    case 1:
        /* code */
        f=call_sum(a,b);
        s=to_string(f);
        goto start;
        break;
    case 2:
        /* code */
        f=call_sub(a,b);
        s=to_string(f);
        goto start;
        break;
    case 3:
        /* code */
        f=call_mul(a,b);
        s=to_string(f);
        goto start;
        break;
    case 4:
        /* code */
        f=call_divi(a,b);
        s=to_string(f);
        goto start;
        break;
    case 5:
        /* code */
        return 0;
        break;
    default:
        s=" NOT FOUND";
        goto start;
        break;
    }

    return 0;
}