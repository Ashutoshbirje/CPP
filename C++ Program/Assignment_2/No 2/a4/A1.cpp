/*. Define a class Date with: 
 Three private data members: day, month, year.
 A default constructor that initializes the date to 1/1/1970.
 A parameterized constructor that initializes the date with given values.
 A function display() to show the date in dd/mm/yyyy format.
 Create different date objects using both constructors and display them.*/
#include<iostream>
using namespace std;
class Date{
  int day;
  int month;
  int year;
  public:
  Date();
  Date(int,int ,int);
  void display(){
    cout<<"DD/MM/YYYY :"<< day<<"/"<<month<<"/"<<year<<endl;
  }
};
Date::Date(){
  day=01;
  month=01;
  year=1970;
}
Date::Date(int a,int b,int c){
  day=a;
  month=b;
  year=c;
}
int main(){
Date d1,d2(15,01,2004);
cout<<endl;
d1.display();
d2.display();
return 0;
}