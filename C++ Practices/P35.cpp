// Catch ALL
#include<bits/stdc++.h>
using namespace std;
void handle(int test){
    try{
        if(test == 0){
            throw 0;
        } 

        if(test == 1){
            throw '1';
        }

        if(test == 2){
            throw "two";
        }
    } 
    catch(...){
        cout<<"Catch TEST"<<endl;
    }
}
int main(){
handle(0);
handle(1);
handle(2);
return 0;
}