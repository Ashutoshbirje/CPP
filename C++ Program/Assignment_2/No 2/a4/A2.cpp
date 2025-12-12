/* Create a class Film (Name, Language, Type and Duration). Create a default constructor to
initialize Language and Duration as ‘Hindi’ and 3 (hrs.). Insert rest of the details through
function. Display all the details. (Use destructor as well)
*/
#include <iostream>
using namespace std;
class Film
{
    string Name;
    string Language;
    string Type;
    int D;
public:
    Film();
    ~Film(){
         Language = "\0";
         D = 0;
    }
    void setdata()
    {
        string str1;
        string str2;
        cout << "Enter the name of Film :";
        cin >> str1;
        cout << "Enter the type of the film:";
        cin >> str2;
        Name = str1;
        Type = str2;
    }
    void display()
    {  
         cout<<endl;
        cout << "Name of film :" << Name << endl;
        cout << "Language of film :" << Language << endl;
        cout << "Type of film :" << Type << endl;
        cout << "Duration of film :" << D << endl;
    }
};
Film::Film()
{
    Language = "Hindi";
    D = 3;
}
int main()
{   Film s;
    s.setdata();
    s.display();
    return 0;
}