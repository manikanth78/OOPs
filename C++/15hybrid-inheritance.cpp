#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;
    void setName(string n) { name = n; }
    void showName() { cout << "Name: " << name << endl; }
};

// Student class inherits virtually from Person
class Student : virtual public Person {
public:
    int rollNo;
    void setRoll(int r) { rollNo = r; }
    void showRoll() { cout << "Roll No: " << rollNo << endl; }
};

// Teacher class inherits virtually from Person
class Teacher : virtual public Person {
public:
    string subject;
    void setSubject(string s) { subject = s; }
    void showSubject() { cout << "Subject: " << subject << endl; }
};

// TA class inherits from both Student and Teacher
class TA : public Student, public Teacher {
public:
    void showDetails() {
        showName();    // From Person
        showRoll();    // From Student
        showSubject(); // From Teacher
    }
};

int main() {
    TA ta1;

    // Set details
    ta1.setName("Alice");   // Person's member
    ta1.setRoll(101);       // Student's member
    ta1.setSubject("Math"); // Teacher's member

    // Display details
    ta1.showDetails();

    return 0;
}
