#include<iostream>
#include<list>
using namespace std;

int main(){

// initilization
list<int>l;

// list front<---->back

// inserting element into a list
l.push_back(11);
l.push_front(12);
l.push_back(13);
l.push_back(13);
l.push_back(13);
l.push_front(14);

//printing a list
//before pop an element
for(int i:l){
    cout<<i<<" ";
}
cout<<endl;
//remove an element
l.pop_back();
//after pop an element;
for(int i:l){
    cout<<i<<" ";
}
cout<<endl;

//ckeck whether list is empty or not
cout<<"list is empty : "<<l.empty()<<endl;

//ckeck size of list
cout<<"size of list : "<<l.size()<<endl;

//element present at starting
cout<<"Start element :"<<l.front()<<endl;

//element present at ending
cout<<"last element :"<<l.back()<<endl;

// special
list<int>s(5,1);
for(int i:s){
    cout<<i<<" ";
}
cout<<endl;

//copy of list
list<int>a(s);
for(int i:a){
    cout<<i<<" ";
}

cout<<endl;

//before erase
cout<<"The size of list before erase :"<<a.size()<<endl;

a.erase(a.begin(),a.end());

//after erase
cout<<"The size of list after erase :"<<a.size()<<endl;

return 0;
}