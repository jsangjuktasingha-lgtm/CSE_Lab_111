
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class UserAccount {

public:

    void setPassword(string password) {

        bool upper = false;
        bool lower = false;
        bool digit = false;
        bool special = false;

        if (password.length() < 6) {
            throw "Password must contain at least 6 characters!";
        }

        for (char ch : password) {

            if (isupper(ch)) {
                upper = true;
            }

            else if (islower(ch)) {
                lower = true;
            }

            else if (isdigit(ch)) {
                digit = true;
            }

            else {
                special = true;
            }
        }

        if (!upper) {
            throw "Password must contain an uppercase letter!";
        }

        if (!lower) {
            throw "Password must contain a lowercase letter!";
        }

        if (!digit) {
            throw "Password must contain a digit!";
        }

        if (!special) {
            throw "Password must contain a special character!";
        }

        cout << "Password is valid!" << endl;
    }
};

int main() {

    UserAccount u1;

    try {

        u1.setPassword("Joti@123");

    }

    catch (const char* msg) {

        cout << "Error: " << msg << endl;

    }

    return 0;
}

