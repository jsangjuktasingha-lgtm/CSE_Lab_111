
#include <iostream>
using namespace std;

// Generic Function Template
template <class T>
void swapValues(T &a, T &b) {

    T temp = a;
    a = b;
    b = temp;

    cout << "Generic Template Called" << endl;
}

// Overloaded Function for int
void swapValues(int &a, int &b) {

    int temp = a;
    a = b;
    b = temp;

    cout << "Integer Function Called" << endl;
}

// Overloaded Function for double
void swapValues(double &a, double &b) {

    double temp = a;
    a = b;
    b = temp;

    cout << "Double Function Called" << endl;
}

int main() {

    int x = 10, y = 20;

    cout << "Before int: " << x << " " << y << endl;

    swapValues(x, y);

    cout << "After int: " << x << " " << y << endl;


    double p = 2.5, q = 5.5;

    cout << "\nBefore double: " << p << " " << q << endl;

    swapValues(p, q);

    cout << "After double: " << p << " " << q << endl;


    char c1 = 'A', c2 = 'B';

    cout << "\nBefore char: " << c1 << " " << c2 << endl;

    swapValues(c1, c2);

    cout << "After char: " << c1 << " " << c2 << endl;

    return 0;
}

