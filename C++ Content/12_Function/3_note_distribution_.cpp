#include<iostream>
using namespace std;
int main(){
      int N;
      cout<<"Enter total amount :"<<endl;
      cin>>N;
      int a=N/100;
      N=N%100;
      int b=N/50;
      N=N%50;
      int c=N/20;
      N=N%20;
      int d=N/10;
      N=N%10;
      cout<<"100 * "<<a<<" = "<<100*a<<endl;
      cout<<"50  * "<<b<<" = "<<50*b<<endl;
      cout<<"20  * "<<c<<" = "<<20*c<<endl;
      cout<<"10  * "<<d<<" = "<<10*d<<endl;
return 0;
}