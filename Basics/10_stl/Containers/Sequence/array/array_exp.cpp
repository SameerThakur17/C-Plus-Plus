#include <iostream>
#include <array>
#include <string>
using namespace std;

struct EmergencyContact
{
    string name;
    string phone;
};

int main()
{
    array<EmergencyContact, 3> contacts = {{{"Ambulance", "108"}, {"Police", "100"}, {"Fire & Rescue", "101"}}};

    cout << "<---Emergency Contacts--->" << endl;
    for (auto contact : contacts)
    {
        cout << "Emergency Contact Name : " << contact.name << endl;
        cout << "Emergency Contact Phone Number : " << contact.phone << endl;
        cout << "\n";
    }

    return 0;
}