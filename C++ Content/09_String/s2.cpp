// find length of string
#include <iostream>
using namespace std;

int check_len(char name[20], int count){
    int i = 0;
    while (name[i] != '\0')
    {
        count++;
        i++;
    }
    return count;
}

int main()
{
    char name[20];
    cout << "Enter your name :";
    cin >> name;
    int count = 0;
    cout << check_len(name,count);
    return 0;
}