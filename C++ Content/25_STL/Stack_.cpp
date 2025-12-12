#include<iostream>
#include<stack>
using namespace std;
int main(){

//initilization
stack<int>S;
// --> using linkedlist
// --> using array

//insert an element in the stack
S.push(12);
S.push(22);
S.push(32);
S.push(42);

//remove an element from the stack
S.pop();
S.pop();

//Check element at top
cout<<"Element present at Top :"<<S.top()<<endl;

//ckeck size of stack
cout<<"Stack size :"<<S.size()<<endl;

//ckeck whether list is empty or not
cout<<"list is empty : "<<S.empty()<<endl;

while(S.empty()){
    cout<<S.top()<<" ";
    S.pop();
}

return 0;
}