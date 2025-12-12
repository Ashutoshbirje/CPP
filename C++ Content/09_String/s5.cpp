#include<bits/stdc++.h>
using namespace std;

char tolower(char ch){
    if(ch>='a'&& ch<='z'){  
        // asci in b/w 97 and 122
        return ch;
    }
    
    else{
        char temp=ch-'A'+'a';
        return temp;
    }

    // int ch = str;
    // if (ch >= 65 && ch <= 90)
    // {
    //     return str + 32;
    // }
    // else
    // {
    //     return str;
    // }
    
}

char toupper(char ch){
    if(ch>='A'&& ch<='Z'){
        // asci in b/w 65 and 90
        return ch;
    }
    else{
        char temp=ch-'a'+'A';
        return temp;
    }
}

int main(){
cout<<"To change b:"<<tolower('b')<<endl;
cout<<"To change B:"<<tolower('B')<<endl;

cout<<"To change b:"<<toupper('a')<<endl;
cout<<"To change B:"<<toupper('A')<<endl;

return 0;
}