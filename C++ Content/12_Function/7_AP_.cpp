#include<iostream>
using namespace std;
int call(int n){
    return 3*n+7;
}
int main(){
int n;
cin>>n;
cout<<call(n)<<endl;
return 0;
}