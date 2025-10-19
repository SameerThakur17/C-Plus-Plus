#include <iostream>
using namespace std;

int main()
{
    int teaChoice;
    cout << "Enter the type of tea you want to have: " << endl;
    cout << "1 for Green Tea" << endl;
    cout << "2 for Black Tea" << endl;
    cout << "3 for Oolong Tea" << endl;
    cin >> teaChoice;

    switch (teaChoice)
    {
    case 1:
        cout << "Your order for Green Tea has been placed with price " << 2 << "$." << endl;
        break;
    case 2:
        cout << "Your order for Black Tea has been placed with price " << 3 << "$." << endl;
        break;
    case 3:
        cout << "Your order for Oolong Tea has been placed with price " << 4 << "$." << endl;
        break;
    default:
        cout << "Invalid Choice." << endl;
        break;
    }
    return 0;
}