#include<iostream>
#include<deque>
using namespace std;
int main(){
//initilaization
deque<int>d;

//front<---------->back/rear

//To insert an element

d.push_back(11); // 11
d.push_front(44);// 44 11
d.push_back(22); // 44 11 22
d.push_front(33);// 33 44 11 22

//print element of deque
for(int i:d){
    cout<<i<<" ";
}

cout<<endl;
//To remove an element
d.pop_back();

for(int i:d){
    cout<<i<<" ";
}

cout<<endl;
d.pop_front();
for(int i:d){
    cout<<i<<" ";
}

cout<<endl;

//check element on particular position
cout<<"The element at position 2 is :"<<d.at(1)<<endl;
cout<<"The element at position 2 is :"<<d[1]<<endl;

//printing first position
cout<<"Deque element at first position :"<<d.front()<<endl;

//printing last position
cout<<"Deque element at last position :"<<d.back()<<endl;

//check for empty or not
cout<<"Array is empty or not :"<<d.empty()<<endl;

//check size of deque
cout<<"The size of deque is :"<<d.size()<<endl;

//before erase
cout<<"The size of deque before erase :"<<d.size()<<endl;

d.erase(d.begin(),d.begin()+1);

//after erase
cout<<"The size of deque after erase :"<<d.size()<<endl;

d.clear();

//after clear
cout<<"The size of deque after erase :"<<d.size()<<endl;


deque<int>d2;
deque<int>d3(4,100);
deque<int>d4(d2.begin(),d2.begin());
deque<int>d5(d3);

return 0;
}