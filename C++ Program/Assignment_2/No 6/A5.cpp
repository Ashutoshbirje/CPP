#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

template <typename T>
class LinkedList {
private:
    struct Node {
        T data;
        Node* next;
        Node(const T& value) : data(value), next(nullptr) {}
    };
    Node* head;

public:
    LinkedList() : head(nullptr) {}

    void insert(const T& value) {
        Node* newNode = new Node(value);
        if (!head) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next) {
                current = current->next;
            }
            current->next = newNode;
        }
    }

    void display() const {
        Node* current = head;
        while (current) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }

    ~LinkedList() {
        Node* current = head;
        while (current) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
};

class Student {
private:
    int studentID;
    string studentName;
    double GPA;

public:
    Student(int id, const string& name, double gpa) : studentID(id), studentName(name), GPA(gpa) {}

    friend ostream& operator<<(ostream& os, const Student& student) {
        os << "ID: " << student.studentID << ", Name: " << student.studentName << ", GPA: " << student.GPA;
        return os;
    }
};

class Course {
private:
    string courseCode;
    string courseName;
    string instructorName;

public:
    Course(const string& code, const string& name, const string& instructor)
        : courseCode(code), courseName(name), instructorName(instructor) {}

    friend ostream& operator<<(ostream& os, const Course& course) {
        os << "Code: " << course.courseCode << ", Name: " << course.courseName << ", Instructor: " << course.instructorName;
        return os;
    }
};

int main() {
    LinkedList<Student> studentList;
    LinkedList<Course> courseList;

    while (true) {
        cout << "Menu:\n";
        cout << "1. Add a student\n";
        cout << "2. Add a course\n";
        cout << "3. Display students\n";
        cout << "4. Display courses\n";
        cout << "5. Quit\n";
        cout << "Enter your choice: ";

        int choice;
        cin >> choice;

        try {
            switch (choice) {
                case 1: {
                    int id;
                    string name;
                    double gpa;
                    cout << "Enter student ID: ";
                    cin >> id;
                    if (id <= 0) {
                        throw invalid_argument("Invalid student ID");
                    }
                    cout << "Enter student name: ";
                    cin.ignore();
                    getline(cin, name);
                    cout << "Enter GPA: ";
                    cin >> gpa;
                    if (gpa < 0 || gpa > 4.0) {
                        throw invalid_argument("Invalid GPA");
                    }
                    Student student(id, name, gpa);
                    studentList.insert(student);
                    break;
                }
                case 2: {
                    string code, name, instructor;
                    cout << "Enter course code: ";
                    cin.ignore();
                    getline(cin, code);
                    cout << "Enter course name: ";
                    getline(cin, name);
                    cout << "Enter instructor name: ";
                    getline(cin, instructor);
                    if (code.empty() || name.empty() || instructor.empty()) {
                        throw invalid_argument("Invalid course information");
                    }
                    Course course(code, name, instructor);
                    courseList.insert(course);
                    break;
                }
                case 3:
                    cout << "Students:\n";
                    studentList.display();
                    break;
                case 4:
                    cout << "Courses:\n";
                    courseList.display();
                    break;
                case 5:
                    cout << "Goodbye!\n";
                    return 0;
                default:
                    throw invalid_argument("Invalid choice");
            }
        } catch (const exception& e) {
            cerr << "Error: " << e.what() << endl;
        }
    }
}