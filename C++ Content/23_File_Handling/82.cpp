#include<iostream>
#include<fstream>

using namespace std;
int main(){
// create and write into file
ofstream myfile("Index.txt");

// write into file
myfile<<"Files can be triky , but it is fun enough!";

// close the file
myfile.close();

/*

file   --------------  display --------------- code

output        >>                     <<

input         <<                     >>

*/

// 


string s;

// read from file
ifstream myfile_read("Index.txt");

while(getline(myfile_read,s)){
    cout<<s;
}

// close the file
myfile_read.close();

return 0;
}