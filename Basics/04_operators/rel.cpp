#include <iostream>
#include <string>
using namespace std;

int main()
{
    int numberOfTeaCups;
    string badge = "No Badge";
    cout << "Enter total number of tea cups you had." << endl;
    cin >> numberOfTeaCups;

    if (numberOfTeaCups > 20)
    {
        badge = "GOLD";
    }
    else if (numberOfTeaCups >= 10 && numberOfTeaCups <= 20)
    {
        badge = "SILVER";
    }

    cout << "Your badge status : " << badge << endl;
    return 0;
}