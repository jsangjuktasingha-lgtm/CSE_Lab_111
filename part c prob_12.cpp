
#include <iostream>
using namespace std;

// Function Template
template <class T>
void swapValues(T &a, T &b) {

    T temp;

    temp = a;
    a = b;
    b = temp;
}

int main() {

    int x = 10, y = 20;

    cout << "Before swapping int: " << x << " " << y << endl;

    swapValues(x, y);

    cout << "After swapping int: " << x << " " << y << endl;


    double p = 2.5, q = 5.5;

    cout << "\nBefore swapping double: " << p << " " << q << endl;

    swapValues(p, q);

    cout << "After swapping double: " << p << " " << q << endl;


    char c1 = 'A', c2 = 'B';

    cout << "\nBefore swapping char: " << c1 << " " << c2 << endl;

    swapValues(c1, c2);

    cout << "After swapping char: " << c1 << " " << c2 << endl;

    return 0;
}

