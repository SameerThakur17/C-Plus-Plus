#include <iostream>

using std::cin;
using std::cout;
using std::endl;

int main()
{
    int age;
    cout << "Apni umar bataye" << endl;
    cin >> age;
    cout << "Print Aap ki umar " << age << " hai " << "aur aap Devvrat se itne saal chote ya bde ho " << abs(26 - age);
    return 0;
}