
#include <iostream>
using namespace std;

class Person {
public:
    int id;
    string name;
};

class Student : public Person {
};

class Employee : public Person {
};

class ResearchAssistant : public Student, public Employee {
};

int main() {

    ResearchAssistant r1;

    // r1.id = 101;  // ERROR: Ambiguous
    // r1.name = "Joti"; // ERROR: Ambiguous

    r1.Student::id = 101;
    r1.Employee::id = 202;

    cout << "Student ID: " << r1.Student::id << endl;
    cout << "Employee ID: " << r1.Employee::id << endl;

    return 0;
}

