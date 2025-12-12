// 4. Student result generation
// You need to create a 'Student' class with the following specifications:
// Attributes:
// rollNumber: an integer to store the roll number of the student.
// name: a string to store the name of the student.
// marks: an array of doubles to store the marks of the student in three subjects.
// Methods:
//  Setstudent(): a function that asks roll number, name, and marks from user.
//  getRollNumber(): a method to return the roll number of the student.
//  getName(): a method to return the name of the student.
//  getMarks(): a method to return the marks of the student.
//  calculateAverage(): a method to calculate and return the average marks of the
// student.
//  calculateGrade(): a method to calculate the grade of the student based on the
// average marks. You can decide the grading system. For instance, average marks 90+
// could be grade A, 80-89 could be grade B, and so on.
// You should create a main function that creates a few student objects, calculates, and
// displays the average marks and grade of each student.
#include <iostream>
using namespace std;
class Student;
class Student
{
    int roll_num;
    string name;
    double marks[3];
public:
    void Setstudent(void)
    {
        cout << "Enter the roll number of the student :";
        cin >> roll_num;
        cout << "Enter the name of the student :";
        cin >> name;
        for (int i = 0; i < 3; i++)
        {
            cout << "Enter the marks obtain in subject number " << i + 1 << " :";
            cin >> marks[i];
        }
        cout << endl;
        getName();
    }
    void getName(void)
    {  
        cout<<"------------------------------------\n";
        cout<<"             GRADE CARD    "<<endl;
        cout<<"------------------------------------\n";
        cout << "       Student name       : " << name << endl;
        getRollNumber();
    }
    void getRollNumber(void)
    {
        cout << "       Roll number        : " << roll_num << endl;
        getMarks();
    }
    void getMarks(void)
    {
        for (int i = 0; i < 3; i++)
        {
            cout << "       Marks of subject " << i + 1 << " : " << marks[i] << endl;
        }
        calculateAverage();
    }
    void calculateAverage(void)
    {
        double sum = 0.0;
        double avg;
        for (int i = 0; i < 3; i++)
        {
            sum = sum + marks[i];
        }
        avg = sum / 3;
        calculateGrade(avg);
        cout << "       Average marks      : " << avg << endl;
        cout<<endl;
       
    }
    void calculateGrade(double avg)
    {
        if (avg >= 90.0)
        {
            cout << "       Grade              : A" << endl;
        }
        else if (89.0 >= avg >= 80.0)
        {
            cout << "       Grade              : B" << endl;
        }
        else if (79.0 >= avg >= 70.0)
        {
            cout << "       Grade              : C" << endl;
        }
        else if (69.0 >= avg >= 60.0)
        {
            cout << "       Grade              : D" << endl;
        }
        else if (59.0 >= avg >= 50.0)
        {
            cout << "       Grade              : E" << endl;
        }
        else if (49.0 >= avg)
        {
            cout << "       Grade              : F" << endl;
        }
    }
};
int main()
{
    int n;
    cout << "Enter the number of student: ";
    cin >> n;
    cout << endl;
    Student s1[n];
    for (int i = 0; i < n; i++)
    {
        s1[i].Setstudent();
    
    }
    return 0;
}