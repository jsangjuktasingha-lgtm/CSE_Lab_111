
#include <iostream>
using namespace std;

// Function Template
template <class T>
void displayValue(T value) {
    cout << "Value: " << value << endl;
}

// Base Class
class Person {
public:
    string name;

    Person() {
        name = "Unknown";
    }

    virtual void displayRole() {
        cout << "I am a Person." << endl;
    }
};

// Derived Class 1
class AcademicStaff : virtual public Person {
public:
    void displayRole() override {
        cout << "Role: Academic Staff" << endl;
    }
};

// Derived Class 2
class AdministrativeStaff : virtual public Person {
public:
    void displayRole() override {
        cout << "Role: Administrative Staff" << endl;
    }
};

// Multiple Inheritance
class DepartmentHead : public AcademicStaff,
                       public AdministrativeStaff {
public:
    void displayRole() override {
        cout << "Role: Department Head" << endl;
    }
};

int main() {

    DepartmentHead d1;

    // Base Class Pointer
    Person *ptr;

    ptr = &d1;

    cout << "University Staff Information" << endl;

    ptr->displayRole();

    // Function Template
    cout << "\nFunction Template:" << endl;

    displayValue(100);
    displayValue(85.5);
    displayValue("Hello University");

    return 0;
}

