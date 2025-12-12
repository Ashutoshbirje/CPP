#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;
int main(){

// initilization
  set<int>s;

// To insert an element in the set
  s.insert(5);
  s.insert(1);
  s.insert(2);
  s.insert(3);
  s.insert(4);
  s.insert(4);
  s.insert(3);
  

//printing an element from set
  for(auto i:s){
    cout<<i<<" ";
  }

cout<<endl;

//Check the element present in the set or not
cout<<"Check element present or not : "<<s.count(4)<<endl;

//set iterator

set<int>::iterator it =s.begin();
it++;

s.erase(it);
  for(auto i:s){
    cout<<i<<" ";
  }
// check element is present or not
cout<<"The element 5 is present(1)/not present(0) :"<<s.count(5)<<endl;

//Find an element and resturn its index
set<int>::iterator t =s.find(5);
it++;

cout<<"value present at iter_ "<<*t<<endl;

unordered_set<int>p;
// To insert an element in the set
  p.insert(5);
  p.insert(1);
  p.insert(2);
  p.insert(3);
  p.insert(4);
  p.insert(4);
  p.insert(3);

for(auto i:p){
  cout<<i<<" ";
}
cout<<endl;


multiset<int>s1;
// To insert an element in the set
  s1.insert(5);
  s1.insert(1);
  s1.insert(2);
  s1.insert(3);
  s1.insert(4);
  s1.insert(4);
  s1.insert(3);

for(auto i:s1){
  cout<<i<<" ";
}
cout<<endl;

return 0;
}