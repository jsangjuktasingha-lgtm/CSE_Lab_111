
#include <iostream>
using namespace std;

class Device {
public:
    int deviceCode;

    virtual void showDetails() {
        cout << "Device Information" << endl;
        cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice : virtual public Device {
};

class EnvironmentalDevice : virtual public Device {
};

class SmartHomeController : public SecurityDevice,
                            public EnvironmentalDevice {

public:
    void showDetails() override {
        cout << "Smart Home Controller" << endl;
        cout << "Device Code: " << deviceCode << endl;
    }
};

int main() {

    SmartHomeController s1;

    s1.deviceCode = 101;

    Device *ptr;

    ptr = &s1;

    ptr->showDetails();

    return 0;
}

