#include<iostream>
#include<queue>
using namespace std;
int main(){
//intilization
queue<int>q;

//insert an element in the queue
q.push(12);
q.push(22);
q.push(32);
q.push(42);

//remove an element from the queue
q.pop();
q.pop();

//Check element at top
cout<<"Element present at first position :"<<q.front()<<endl;

//ckeck size of queue
cout<<"Stack size :"<<q.size()<<endl;

//ckeck whether queue is empty or not
cout<<"list is empty : "<<q.empty()<<endl;

return 0;
}