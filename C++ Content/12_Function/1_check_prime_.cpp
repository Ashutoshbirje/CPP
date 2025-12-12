#include<iostream>
using namespace std;
bool chec_kprime(int n){
    for (int i = 2; i < n; i++)
    {
        
        if(n%2==0){
            return 0;
        }
    }
    return 1; 
}

int main(){
//check prime number
int n;
cin>>n;
int a=chec_kprime(n);
if(a==1){
    cout<<"PRIME"<<endl;
}
else{
    cout<<"NOT PRIME"<<endl;
}
return 0;
}