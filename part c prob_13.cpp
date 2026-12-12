
#include <iostream>
using namespace std;

// Function Template
template <class T, int size>
T secondLargest(T arr[size]) {

    T largest = arr[0];
    T second = arr[0];

    bool found = false;

    for (int i = 1; i < size; i++) {

        if (arr[i] > largest) {

            second = largest;
            largest = arr[i];
            found = true;
        }

        else if (arr[i] < largest) {

            if (!found || arr[i] > second) {

                second = arr[i];
                found = true;
            }
        }
    }

    if (!found) {
        cout << "No second largest distinct element!" << endl;
        return largest;
    }

    return second;
}

int main() {

    int arr[] = {10, 50, 30, 50, 40};

    cout << "Second Largest Integer: "
         << secondLargest<int, 5>(arr) << endl;


    double arr2[] = {2.5, 8.5, 6.5, 4.5};

    cout << "Second Largest Double: "
         << secondLargest<double, 4>(arr2) << endl;

    return 0;
}

