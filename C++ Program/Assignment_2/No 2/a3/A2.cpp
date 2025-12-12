/*2. Implement a Person class:
 With two private data members: name (a string) and age (an integer).
 A default constructor.
 A parameterized constructor.
 A copy constructor.
 A display function.
 Then, in the main function, create a person using the parameterized constructor and 
another person using the copy constructor. Display both.
*/
#include<iostream>
using namespace std;
class person
{
private:
   string name;
   int age;
public:
    person();
    ~person();
    person(string s1,int a){
        name=s1;
        age=a;
    }
    person(person &s1,person &a){
        name=s1.name;
        age=a.age;
    }
    void display(){
        cout<<"The name of Person is :"<<name<<endl;
        cout<<"The age of person is  :"<<age<<endl;

    }
};
person::person()
{
    name="ASHUTOSH";
    age=23;
}
person::~person()
{ 
    name="\0";
    age=0;
}

int main(){
   person s1,s2("ASHU",23),s3(s2);
   s1.display();
   s2.display();
   s3.display();

return 0;
}