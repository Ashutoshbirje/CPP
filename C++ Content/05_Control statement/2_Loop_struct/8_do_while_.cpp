#include<iostream>
using namespace std;
int main(){
int n=5;
int i=1;
//Exit control
//  syntex
// do
// {
//     /* code */
// } while (/* condition */);

do{   
    cout<<i<<" ";
    i++;
}while (i<=n);
return 0;
}