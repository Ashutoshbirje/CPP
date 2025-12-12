#include<iostream>
#include<fstream>
using namespace std;
int main(){
    //opening of file using constructor and writing
string s="ASHUTOSH HOW ARE ";
ofstream open_write("myfile0.text");//write operation
open_write<<s;

//    opening of file using constructor and reading
string s1;
ifstream open_read("myfile1.text");//readoperation
//open_read>>s1;            //----->To get single word op
 getline(open_read,s1);    // ----->To get multi word op
cout<<s1;

    //opening of file using constructor and writing from user contain
//conecting a file to openwrite stream
ofstream openwrite("myfile2.text");//write operation
//create a new string and fill it with the string entered by user
string s2;
cout<<"Enter your name :"<<endl;
cin>>s2;
//write a string in the file
openwrite<<"Your name is :"<<s2;
//termination of the file
openwrite.close();


    //opening of file using constructor and reading the contain which is entered by the user
// conecting a file to openread stream
ifstream openread("myfile2.text");//write operation
//create a new string and fill it with the string entered by user
string s3;
// openread>>s3;             // ----->To get single word op
 getline(openread,s3);     // ----->To get multi word op
cout<<"The contain in the file is :"<<s3;
openread.close();
return 0;
}