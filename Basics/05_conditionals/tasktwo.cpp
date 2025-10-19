#include <iostream>
using namespace std;

int main()
{
    int timeHour;
    cout << "Enter current time (in 0-23)" << endl;
    cin >> timeHour;
    if (timeHour >= 8 && timeHour <= 18)
    {
        cout << "Tea Shop is \" OPEN \"";
    }
    else
    {
        cout << "Tea Shop is \" CLOSED \"";
    }
    return 0;
}