/*A file contains a list of telephone numbers in the following form
John 23456 
Ahmed 9976
The names contain only one word and the names and telephone numbers 
are separated by white spaces. 
Write a program to read the file and output the list in two columns. 
The names should be left-justified and the numbers right-justified. 
*/
/*Write a program that will create a data file containing the First of telephone 
numbers given in above example- Use a class object to store each set of data. */
// #include<iostream>
// #include<fstream>
// using namespace std;
// class Store{
//   public:
//   long long data;
//   void set_data(long long a){
//     data=a;
//   }
//   long long get_data(){
//     return data;
//   }
// };
// int main(){
//  int count=0;
//  Store a[count];
//  string name;
//  long long INT;
//  ifstream file;
//  file.open("file4.txt");
//  while(file.eof()==0){
//    file>>name>>INT;
//    a[count++].set_data(INT);
//  }
//    cout<<a[0].get_data()<<endl;
// //  for(int i=0;i<count;i++){

// //  }
// return 0;
// }

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class TelephoneEntry {
public:
    string name;
    int number;

    TelephoneEntry(string _name, int _number) : name(_name), number(_number) {}
};

int main() {
    TelephoneEntry entry1("John", 23456);
    TelephoneEntry entry2("Ahmed", 9976);

    ofstream fout("file4.txt");

    if (!fout.is_open()) {
        cerr << "Failed to create or open the output file." << endl;
        return 1;
    }

    fout << entry1.name << " " << entry1.number << endl;
    fout << entry2.name << " " << entry2.number << endl;

    fout.close();
    return 0;
}
