#include <iostream>
using namespace std;

int main()
{
    int cupsBought;
    cout << "Enter the number of cups you bought." << endl;
    cin >> cupsBought;
    int daysBeingMember;
    cout << "Enter the days you have been a member" << endl;
    cin >> daysBeingMember;

    if (cupsBought > 15 || daysBeingMember >= 365)
    {
        cout << "You are eligible for a discount " << endl;
    }
    else
    {
        cout << "You are not eligible for a discount " << endl;
    }

    return 0;
}