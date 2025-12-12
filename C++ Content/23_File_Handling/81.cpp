#include<iostream>
#include<fstream>
using namespace std;
int main(){
ofstream ou_t;
ou_t.open("myfile3.text");
ou_t<<"ASHUTOSH the master of computer science :"<<endl;
ou_t<<" computer science :"<<endl;
ou_t.close();

ifstream i_n;
string s1;
i_n.open("myfile3.text");
//i_n>>s1;
//getline(i_n,s1);
//cout<<s1;
while(i_n.eof()==0){
   getline(i_n,s1);
   cout<<s1<<endl;
}
return 0;
}