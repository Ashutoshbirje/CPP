#include <iostream>
#include <vector>
#include <algorithm>

class Student {
private:
    std::string name;
    int ID;
    int grade;

public:
    Student(const std::string& n, int id, int g) : name(n), ID(id), grade(g) {}

    std::string getName() const { return name; }
    int getID() const { return ID; }
    int getGrade() const { return grade; }
};

class Teacher {
private:
    std::string name;
    int ID;
    std::string subject;
    double salary;

public:
    Teacher(const std::string& n, int id, const std::string& sub, double sal)
        : name(n), ID(id), subject(sub), salary(sal) {}

    std::string getName() const { return name; }
    int getID() const { return ID; }
    std::string getSubject() const { return subject; }
    double getSalary() const { return salary; }
};

class Course {
private:
    std::string name;
    int ID;
    int assignedTeacherID;
    std::vector<int> studentIDs;

public:
    Course(const std::string& n, int id, int teacherID)
        : name(n), ID(id), assignedTeacherID(teacherID) {}

    void enrollStudent(int studentID) {
        studentIDs.push_back(studentID);
    }

    void removeStudent(int studentID) {
        studentIDs.erase(std::remove(studentIDs.begin(), studentIDs.end(), studentID), studentIDs.end());
    }

    std::string getName() const { return name; }
    int getID() const { return ID; }
    int getTeacherID() const { return assignedTeacherID; }
    const std::vector<int>& getStudentIDs() const { return studentIDs; }
};

class School {
private:
    std::vector<Student> students;
    std::vector<Teacher> teachers;
    std::vector<Course> courses;

public:
    void addStudent(const Student& student) {
        students.push_back(student);
    }

    void addTeacher(const Teacher& teacher) {
        teachers.push_back(teacher);
    }

    void addCourse(const Course& course) {
        courses.push_back(course);
    }

    void displayAllData() const {
        std::cout << "Students:" << std::endl;
        for (const auto& student : students) {
            std::cout << "Name: " << student.getName() << ", ID: " << student.getID() << ", Grade: " << student.getGrade() << std::endl;
        }

        std::cout << "Teachers:" << std::endl;
        for (const auto& teacher : teachers) {
            std::cout << "Name: " << teacher.getName() << ", ID: " << teacher.getID() << ", Subject: " << teacher.getSubject() << ", Salary: " << teacher.getSalary() << std::endl;
        }

        std::cout << "Courses:" << std::endl;
        for (const auto& course : courses) {
            std::cout << "Name: " << course.getName() << ", ID: " << course.getID() << ", Assigned Teacher ID: " << course.getTeacherID() << ", Enrolled Students: ";
            const auto& studentIDs = course.getStudentIDs();
            for (const auto& id : studentIDs) {
                std::cout << id << " ";
            }
            std::cout << std::endl;
        }
    }
};

int main() {
    School school;

    Student student1("Alice", 1, 10);
    Student student2("Bob", 2, 11);

    Teacher teacher1("Mr. Smith", 1, "Math", 50000.0);
    Teacher teacher2("Ms. Johnson", 2, "Science", 55000.0);

    Course course1("Mathematics", 1, teacher1.getID());
    Course course2("Science", 2, teacher2.getID());

    course1.enrollStudent(student1.getID());
    course2.enrollStudent(student1.getID());
    course2.enrollStudent(student2.getID());

    school.addStudent(student1);
    school.addStudent(student2);

    school.addTeacher(teacher1);
    school.addTeacher(teacher2);

    school.addCourse(course1);
    school.addCourse(course2);

    school.displayAllData();

    return 0;
}