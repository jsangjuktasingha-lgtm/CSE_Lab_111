
#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {

private:
    int marks;

public:

    void setMarks(int m) {

        if (m < 0 || m > 100) {
            throw invalid_argument("Marks must be between 0 and 100!");
        }

        marks = m;

        cout << "Marks: " << marks << endl;
        cout << "Valid Marks!" << endl;
    }
};

int main() {

    ExamResult e1;

    try {

        e1.setMarks(105);

    }

    catch (invalid_argument &e) {

        cout << "Error: " << e.what() << endl;

    }

    return 0;
}
