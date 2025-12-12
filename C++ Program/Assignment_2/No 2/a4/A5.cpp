// 5. Create a class PrintData with three overloaded functions named print:
//  One that prints an integer.
//  One that prints a double.
//  One that prints a string.
#include<iostream>
using namespace std;
class PrintData{
    int x;
    double y;
    string s;
public:
int print(int m){
    x=m;
    return x;
}
double print(double m){
    y=m;
    return y;
}
string print(string m){
    s=m;
    return s;
}
};
int main(){
    PrintData p;
    cout<<"prints an integer : "<<p.print(3)<<endl;
    cout<<"prints a double   : "<<p.print(8.6)<<endl;
    cout<<"prints a string   : "<<p.print("ASHUTOSH")<<endl;
}