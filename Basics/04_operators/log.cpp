#include <iostream>
using namespace std;

int main()
{
    bool isStudent;
    int numberOfCupsPurchased;
    cout << "Are you a student ? (1 for yes and 0 for no)" << endl;
    cin >> isStudent;
    cout << "Enter the number of cups purchased" << endl;
    cin >> numberOfCupsPurchased;

    if (isStudent || numberOfCupsPurchased > 15)
    {
        cout << "You are eligible for discount." << endl;
    }
    else
    {
        cout << "You are not eligible for discount." << endl;
    }
    return 0;
}