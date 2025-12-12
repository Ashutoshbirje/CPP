/*Write a program which reads a text from the keyboard and displays the following information on the screen in two columns: 
(a) Number of lines 
(b) Number of words
(c) Number of characters 
Strings should be left-justified and numbers should be right-justified in a suitable field width. 
 */
// #include<iostream>
// #include<fstream>
// using namespace std;
// int main(){
//       ifstream file;
//       file.open("file3.txt");
//       int count_line=0;
//       int count_Word=0;
//       int count_char=0;
//       string str;
//       int count=0;
//       while(file.eof()==0){
//          getline(cin,str);
//          // for (int i = 0; i < str.length(); i++)
//          // {
//          //    if(str[i]==' '){
//          //    count++;
//          //    }
//          // }
    
//          count_line++;
//       }
//       cout<<"Number of lines        : "<<count_line<<endl;
//       cout<<"Number of words        :"<<endl;
//       cout<<"Number of characters   : "<<endl;
// return 0;
// }


#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <iomanip>
using namespace std;

int main() {
    string filename;
    cout << "Enter the filename: ";
    cin >> filename;

    ifstream inputFile(filename);

    if (!inputFile.is_open()) {
        cerr << "Failed to open the file." << endl;
        return 1;
    }

    int lineCount = 0;
    int wordCount = 0;
    int charCount = 0;
    string line;

    while (getline(inputFile, line)) {
        lineCount++;

        istringstream iss(line);
        string word;
        while (iss >> word) {
            wordCount++;
            charCount += word.length();
        }
    }

    inputFile.close();

    cout << left << setw(21) << "Number of lines:" << right << setw(5) << lineCount << endl;
    cout << left << setw(21) << "Number of words:" << right << setw(5) << wordCount << endl;
    cout << left << setw(21) << "Number of characters:" << right << setw(5) << charCount << endl;

    return 0;
}
