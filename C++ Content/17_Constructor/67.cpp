#include<iostream>
using namespace std;
// doubt
class test{
    public:
    int a;
    int b;  
    //test(int i,int j):a(i),b(j)
    //test(int i,int j):a(i),b(j+i)
    //test(int i,int j):a(i),b(2*j)//initilaization is very imp
    test(int i,int j):a(i),b(a+j){
        cout<<"The value of a is "<<a<<endl;
        cout<<"The value of b is "<<b<<endl;
    }
};
int main(){
 test a(4,6);
return 0;
}