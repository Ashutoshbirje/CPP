#include<iostream>
using namespace std;
int Set_bit(int a){
    int count=0;
    for(int i=0;i<32;i++){
        if(a&1==1){
            count++;
        }
        a=a>>1;
    }
    return count;
}
int main(){
int a;
cin>>a;
cout<<Set_bit(a)<<endl;
return 0;
}