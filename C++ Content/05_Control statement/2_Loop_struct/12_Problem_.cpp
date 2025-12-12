#include<iostream>
using namespace std;
int main(){
//FERINHIT TO CELSIUS conversion
int N;
cout<<"Enter the temprature in term of FERINHIT ";
cin>>N;
N=(float)N;
float f=(N-32)*(5/9);
cout<<"temprature in term of CELSIUS "<<f<<endl;
return 0;
}