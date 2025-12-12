//Multilevel inheritance
#include <iostream>
using namespace std;
class Student
{
private:
    int Roll_num;

public:
    void set_num(int);
    int get_num(void);
};
void Student ::set_num(int a)
{
    Roll_num = a;
}
int Student ::get_num()
{
    cout << "The roll number of the studsent is " << Roll_num << endl;
}

class Exam : public Student
{
protected:
    float M;
    float P;
public:
    void set_mark(float, float);
    void get_mark(void);
};
void Exam ::set_mark(float M1, float P1)
{
    M=M1;
    P=P1;
}
void Exam ::get_mark(void)
{
     cout<<"Maths "<<M<<endl;
     cout<<"Physics "<<P<<endl;
}

class Result:public Exam{
   float percentage;
   public:
   void display(void);
};
void Result ::display(void)
{    
    percentage=(M+P)/2;
    get_num();
    get_mark();
    cout<<"Result "<<percentage<<" %"<<endl;
}
int main()
{  
    Result ashu;
    ashu.set_num(23);
    ashu.set_mark(78.0,75.5);
    ashu.display();
    return 0;
}