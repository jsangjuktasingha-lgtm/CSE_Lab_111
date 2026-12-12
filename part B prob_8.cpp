
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Inventory {

private:
    string productName;
    int quantity;

public:

    Inventory(string name, int q) {
        productName = name;
        quantity = q;
    }

    void purchase(int amount) {

        if (amount <= 0) {
            throw invalid_argument("Invalid purchase quantity!");
        }

        if (amount > quantity) {
            throw runtime_error("Insufficient stock!");
        }

        quantity = quantity - amount;

        cout << "Purchase Successful!" << endl;
        cout << "Product Name: " << productName << endl;
        cout << "Remaining Stock: " << quantity << endl;
    }
};

int main() {

    Inventory p1("Laptop", 10);

    try {

        p1.purchase(3);

    }

    catch (invalid_argument &e) {

        cout << "Error: " << e.what() << endl;

    }

    catch (runtime_error &e) {

        cout << "Error: " << e.what() << endl;

    }

    return 0;
}

