#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Person
{
protected:
 string name;
 int age;
 int id;
public:
 Person(string name, int age, int id) : name(name), age(age), id(id) {}
 void displayDetails()
 {
 cout << "Name: " << name << endl;
 cout << "Age: " << age << endl;
 cout << "ID: " << id << endl;
 }
 void modifyDetails(string newName, int newAge)
 {
 name = newName;
 age = newAge;
 }
};
class Student : public Person
{
private:
 string major;
 
 vector<string> registeredCourses;
public:
  float GPA;
 Student(string name, int age, int id, string major, float GPA) : Person(name, age, id), major(major), 
GPA(GPA) {}
 void registerForCourse(string course)
 {
 registeredCourses.push_back(course);
 }
 void viewRegisteredCourses()
 {
 cout << "Registered Courses:" << endl;
 for (const string &course : registeredCourses)
 {
 cout << course << endl;
 }
 }
 string calculateAcademicStanding()
 {
 if (GPA >= 7.5)
 {
 return "Excellent";
 }
 else if (GPA >= 6.0)
 {
 return "Good";
 }
 else if (GPA >= 4.0)
 {
 return "Satisfactory";
 }
 else
 {
 return "Needs Improvement";
 }
 }
};
class Professor : public Person
{
private:
 string department;
 vector<string> coursesTaught;
public:
 Professor(string name, int age, int id, string department) : Person(name, age, id), 
department(department) {}
 void addCourseToTeach(string course)
 {
 coursesTaught.push_back(course);
 }
 void listCoursesBeingTaught()
 {
 cout << "Courses Being Taught:" << endl;
 for (const string &course : coursesTaught)
 {
 cout << course << endl;
 }
 }
 void adviseStudent(Student &student)
 {
 student.displayDetails();
 cout << "Hypothetical advice based on GPA: ";
 if (student.GPA >= 7.5)
 {
 cout << "You are doing great!";
 }
 else if (student.GPA >= 6.0)
 {
 cout << "Keep up the good work!";
 }
 else if (student.GPA >= 4.0)
 {
 cout << "Work on improving your GPA.";
 }
 else
 {
 cout << "You need to focus on your studies.";
 }
 cout << endl;
 }
};
class AdminStaff : public Person
{
private:
 string jobTitle;
public:
 AdminStaff(string name, int age, int id, string jobTitle) : Person(name, age, id), jobTitle(jobTitle) {}
 void sendAnnouncement(string announcement)
 {
 cout << "Announcement: " << announcement << endl;
 }
 void attendMeeting(string meetingSummary)
 {
 cout << "Meeting Summary: " << meetingSummary << endl;
 }
};
class University
{
public:
 void performUniversityTasks()
 {
 Student student("Aman", 20, 101, "Computer Science", 3.8);
 Professor professor("Vishnu", 45, 201, "Computer Science");
 AdminStaff admin("John", 35, 301, "Registrar");
 student.displayDetails();
 student.modifyDetails("Raman Sheth", 21);
 student.viewRegisteredCourses();
 student.registerForCourse("Data Structures");
 student.viewRegisteredCourses();
 cout << "Academic Standing: " << student.calculateAcademicStanding() << endl;
 professor.displayDetails();
 professor.addCourseToTeach("Computer Networks");
 professor.listCoursesBeingTaught();
 professor.adviseStudent(student);
 admin.displayDetails();
 admin.sendAnnouncement("Classes are canceled tomorrow.");
 admin.attendMeeting("Meeting with faculty held today.");
 }
};
int main()
{
 University university;
 university.performUniversityTasks();
 return 0;
}