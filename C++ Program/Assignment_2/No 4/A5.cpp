/*A file contains a list of telephone numbers in the following form
John 23456 
Ahmed 9976
The names contain only one word and the names and telephone numbers 
are separated by white spaces. 
Write a program to read the file and output the list in two columns. 
The names should be left-justified and the numbers right-justified. 
*/
#include<iostream>
#include<fstream>
using namespace std;
int main(){
 string name;
 long long INT;
 
 ifstream file;
 file.open("file4.txt");
 cout<<"NAME    \t    NUMBER"<<endl;
 while(file.eof()==0){
   file>>name>>INT;
   cout<<name<<"  \t "<<INT<<endl;
 }
return 0;
}