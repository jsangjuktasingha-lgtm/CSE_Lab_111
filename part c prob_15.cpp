
#include <iostream>
#include <string>
using namespace std;

// Class Template
template <class T>
class Result {

private:
    T value;

public:

    // Constructor
    Result(T v) {
        value = v;
    }

    // Set Function
    void setValue(T v) {
        value = v;
    }

    // Get Function
    T getValue() {
        return value;
    }
};

int main() {

    // Integer Object
    Result<int> r1(80);

    // Double Object
    Result<double> r2(85.5);

    // String Object
    Result<string> r3("A Grade");

    // Update Values
    r1.setValue(90);
    r2.setValue(92.5);
    r3.setValue("A+ Grade");

    // Display Results
    cout << "Integer Result: " << r1.getValue() << endl;

    cout << "Double Result: " << r2.getValue() << endl;

    cout << "String Result: " << r3.getValue() << endl;

    return 0;
}

