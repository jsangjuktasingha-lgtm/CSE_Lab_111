
#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {

private:
    double balance;

public:

    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {

        if (amount <= 0) {
            throw invalid_argument("Invalid withdrawal amount!");
        }

        if (amount > balance) {
            throw runtime_error("Insufficient balance!");
        }

        balance = balance - amount;

        cout << "Withdrawal successful!" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main() {

    BankAccount b1(5000);

    try {

        b1.withdraw(6000);

    }

    catch (invalid_argument &e) {

        cout << "Error: " << e.what() << endl;

    }

    catch (runtime_error &e) {

        cout << "Error: " << e.what() << endl;

    }

    catch (...) {

        cout << "Unknown Exception Occurred!" << endl;

    }

    return 0;
}

