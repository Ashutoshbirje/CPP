/*2. Create a class Customer
 With private members as Cid, Cname, Age, City.
 Use default constructor to assign default values.
 Use parameterized constructor to assign values to it.
 Display all Customer information. (Add at least 5 records)
*/
#include <iostream>
using namespace std;
class Customer
{
private:
    int Cid;
    string Cname;
    int Age;
    string City;

public:
    Customer()
    {
        Cid = 69;
        Cname = "NANO";
        Age = 4;
        City = "Kholhapur";
    }
    Customer(string s, int a, int b, string q)
    {
        Cid = a;
        Cname = s;
        Age = b;
        City = q;
    }
    void display()
    {
        cout<<"ID:"<<Cid<<endl;
        cout<<"ID:"<<Cname<<endl;
        cout<<"ID:"<<Age<<endl;
        cout<<"ID:"<<City<<endl;
        cout<<endl;
    }
};
int main()
{
    Customer c;
    Customer c1("maruti", 70, 45, "pune");
    Customer c2("maruti", 40, 96, "pune");
    Customer c3("maruti", 25, 43, "pune");
    Customer c4("maruti", 80, 85, "pune");
    c.display();
    c1.display();
    c2.display();
    c3.display();
    c4.display();
    return 0;
}