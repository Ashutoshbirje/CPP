#include<iostream>
#include<algorithm>
#include<array>//header file
using namespace std;

//global decleration
array<int,3>A1; // 0 0 0

int main(){
int basic[4]={1,2,3,4};

//initilization
array<int,4>a={1,2,3,4};

//local decleration
array<int,3>A2; // 4544 141 41542

//local delceration takes garbege value
for (int i = 0; i < 3; i++)
{
    cout<<A2.at(i)<<" ";
}

cout<<endl;

//global delceration takes zero value
for (int i = 0; i < 3; i++)
{
    cout<<A1.at(i)<<" ";
}


cout<<endl;

array<int,3>A3={1,2}; // 1 2 0
for (int i = 0; i < 3; i++)
{
    cout<<A3.at(i)<<" ";
}

cout<<endl;

array<int,3>A4={0}; // 0 0 0
for (int i = 0; i < 3; i++)
{
    cout<<A4.at(i)<<" ";
}

cout<<endl;

array<int,3>A5={1}; // 1 0 0
for (int i = 0; i < 3; i++)
{
    cout<<A5.at(i)<<" ";
}

cout<<endl;

//To fill all index with same elemnt

array<int,7>A6; // 5 5 5 5 5 5 5

A6.fill(5);
for (int i = 0; i < 7; i++)
{
    cout<<A6.at(i)<<" ";
}

cout<<endl;
//To print element at specific index
cout<<A6.at(4)<<" "<<A6[4]<<endl;


// //iterators
// //begin() end() rbegin() rend()

array<int,7> A7;
A7.fill(8);
for(auto it=A7.begin(); it!=A7.end();it++){
    cout<<*it<<" ";
}

// //revese order
array<int,5>A9={1,2,5,3,2};
for (int i = 0; i < 5; i++)
{
    cout<<A9.at(i)<<" ";
}
cout<<endl;
reverse(A9.begin(),A9.end());
for (int i = 0; i < 5; i++)
{
    cout<<A9.at(i)<<" ";
}
cout<<endl;

// Sort the array
sort(A9.begin(),A9.end());

// printing array
for(auto it:A6){
    cout<<it<<" ";
}

for (int i = 0; i < A6.size(); i++)
{
    cout<<A6[i]<<endl;
}

//size
cout<<A6.size()<<endl;
//check for empty or not
cout<<A6.empty()<<endl;
//printing first position
cout<<A6.front()<<" "<<A6.at(0)<<endl;
//printing last position
cout<<A6.back()<<" "<<A6.at(A6.size()-1)<<endl;



return 0;
}