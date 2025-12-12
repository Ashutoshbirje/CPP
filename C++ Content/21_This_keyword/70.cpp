#include <iostream>
using namespace std;
class hero
{
public:
    float mark;
    char grade;
   
    hero()
    {
        mark=0;
        grade='#';
    }

    hero(float mark)
    {
        this->mark = mark;
        cout << "The value of this pointer is " << this << endl;
    }

    hero(float mark, char grade)
    {
        this->mark = mark;
        this->grade = grade;
        cout << "The value of this pointer is " << this << endl;
    }

    void print(){
        cout<<"MARK :"<<mark<<endl;
        cout<<"GRADE :"<<grade<<endl;
        cout<<endl;
    }
};

int main()
{
    hero h3(3.4);
    cout << "The address of object is " << &h3 << endl;
    cout << h3.mark << endl;
    h3.print();

    hero h4(4.5, 'S');
    cout << "The address of object is " << &h4 << endl;
    cout << h4.mark << endl;
    cout<<  h4.grade <<endl;
    h4.print();

    hero *h5= new hero;
    cout << "The address of object is " << &h4 << endl;
    cout << h4.mark << endl;
    cout<<  h4.grade <<endl;
    h5->print();
    return 0;
}