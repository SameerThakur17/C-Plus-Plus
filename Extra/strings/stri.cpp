#include <iostream>
#include <string>

using namespace std;

int main()
{
    string myName = "Devvrat";

    // ? Finding length of string using length() and size() method
    // cout << myName.length() << endl;
    // cout << myName.size() << endl;

    string surName = "Chaurasia";

    // ? String Concatenation
    string fullName = myName + ' ' + surName;

    // cout << fullName << endl;

    // ? Accessing Strings
    // cout << myName[0] << endl;

    // ? Looping strings
    // for (int i = 0; i < fullName.length(); i++)
    // {
    //     cout << fullName[i] << endl;
    // }

    // ? For each loop on string
    // for (char ch : fullName)
    // {
    //     cout << ch << endl;
    // }
    return 0;
}