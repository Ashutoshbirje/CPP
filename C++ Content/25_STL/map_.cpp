#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){

//intitilization
map<int,int>m;

// m[KEY]=VALUE
for (int i = 0; i < 5; i++)
{
   m[i]=(i+3);
}

//printing map
for(auto i:m){
    cout<<i.first<<" "<<i.second<<endl;
}

//inserting an element in the map
m.emplace(1,54);
m.insert({5,44});
m.insert({6,44});

cout<<"Is there element at key "<<4<<" (yes/no=1/0) :"<<m.count(4)<<endl;
cout<<"Is there element at key "<<6<<" (yes/no=1/0) :"<<m.count(6)<<endl;

//printing map
cout<<endl;
//before erase
for(auto i:m){
    cout<<i.first<<" "<<i.second<<endl;
}

m.erase(4);
// m.clear();
m.erase(m.begin());
// m.erase(m.begin(),m.end());

cout<<endl;
//after erase
for(auto i:m){
    cout<<i.first<<" "<<i.second<<endl;
}
cout<<endl;

// 
if(m.find(4)==m.end()){
    cout<<"element not found"<<endl;
}
if(m.find(4)!=m.end()){
    cout<<"element found"<<endl;
}
if(m.find(6)==m.end()){
    cout<<"element not found"<<endl;
}
if(m.find(6)!=m.end()){
    cout<<"element found"<<endl;
}

// unordered map
// low TC
unordered_map<int,int>mp;
for (int i = 0; i < 5; i++)
{
    mp[i]=i+1;;
}

for(auto i:mp){
    cout<<i.first<<" "<<i.second<<endl;
}

// multi 
// Ununique key
multimap<int,int>p;
p.insert({5,44});
p.insert({5,45});
p.insert({6,44});
p.insert({7,44});
p.insert({8,44});
p.insert({8,94});

for(auto i:p){
    cout<<i.first<<" "<<i.second<<endl;
}

return 0;
}