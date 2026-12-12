#include <iostream>
using namespace std;

class HospitalMember {
public:
    int memberId;
};

class Doctor : public HospitalMember {
};

class AdministrativeOfficer : public HospitalMember {
};

class MedicalDirector : public Doctor,
                        public AdministrativeOfficer {
};

int main() {

    MedicalDirector m1;

    // m1.memberId = 101; // ERROR: Ambiguous

    m1.Doctor::memberId = 101;
    m1.AdministrativeOfficer::memberId = 202;

    cout << m1.Doctor::memberId << endl;
    cout << m1.AdministrativeOfficer::memberId << endl;

    return 0;
}
