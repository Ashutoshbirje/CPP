#include<iostream>
using namespace std;
int fibb_(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibb_(n-1)+fibb_(n-2);
}
int main(){
 int n;
 cin>>n;
 cout<<fibb_(n)<<endl;
return 0;
}