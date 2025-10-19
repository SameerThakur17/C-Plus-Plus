#include <iostream>
#include <string>
using namespace std;

int main()
{
    int noOfGuests;
    cout << "Enter the number of guests" << endl;
    cin >> noOfGuests;
    cin.ignore();

    string *ptr = new string[noOfGuests];

    cout << "Enter Details for Guests" << endl;
    for (int i = 0; i < noOfGuests; i++)
    {
        cout << "Enter the name for Guest " << i + 1 << endl;
        getline(cin, ptr[i]);
    }

    cout << "Guest that checked in are " << endl;
    for (int i = 0; i < noOfGuests; i++)
    {
        cout << ptr[i] << endl;
    }

    delete[] ptr;
    ptr = nullptr;
    return 0;
}