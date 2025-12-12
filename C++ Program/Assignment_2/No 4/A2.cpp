/*1.
    Write a program to read a list containing item name, item code, and
    cost interactively and produce a three column output as shown below. 
               NAME               CODE                   COST 
               Turbo C++          1001                  250.95 
               C Primer            905                   95.70 
    Note that the name and code are left justified and the cost is right
     justified with a precision of two digits. Trailing zeros are shown.
    Modify the above program to fill the unused spaces with hyphens.  
*/
#include<iostream>
#include<fstream>
using namespace std;
int main(){
  string str;

  string NAME;
  int CODE;
  float COST;

      ifstream file;
      file.open("file1.txt");
  while(file.eof()==0){
      getline(file,str);
      for(int i=0;i<str.length();i++){
        if(str[i]==' '){
            str[i]='_';
        }
      }
      cout<<str<<endl;
      }
      file.close();
return 0;
}


