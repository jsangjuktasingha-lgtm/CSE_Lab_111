#include <iostream>
using namespace std;

class Device {
public:
    int deviceCode;
};

class SecurityDevice : public Device {
};

class EnvironmentalDevice : public Device {
};

class SmartHomeController : public SecurityDevice,
                            public EnvironmentalDevice {
};

int main() {

    SmartHomeController s1;

    // s1.deviceCode = 101; // ERROR: Ambiguous

    s1.SecurityDevice::deviceCode = 101;
    s1.EnvironmentalDevice::deviceCode = 202;

    cout << s1.SecurityDevice::deviceCode << endl;
    cout << s1.EnvironmentalDevice::deviceCode << endl;

    return 0;
}
