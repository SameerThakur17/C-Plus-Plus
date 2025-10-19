#include <iostream>
using namespace std;

int main()
{
    // int teaChoice;
    // cout << "Which would you like to have?" << endl;
    // cout << "Enter 1 for Green Tea" << endl;
    // cout << "Enter 2 for Black Tea" << endl;
    // cout << "Enter 4 for Oolong Tea" << endl;
    // cin >> teaChoice;

    // if (teaChoice & 1)
    // {
    //     cout << "Green tea is in stock." << endl;
    // }
    // else if (teaChoice & 2)
    // {
    //     cout << "Black tea is in stock." << endl;
    // }
    // else if (teaChoice & 4)
    // {
    //     cout << "Oolong tea is in stock." << endl;
    // }
    // else
    // {
    //     cout << "Invalid Choice" << endl;
    // }

    int stock = 5;
    int teaType;
    cout << "Which would you like to have?" << endl;
    cout << "Enter 1 for Green Tea" << endl;
    cout << "Enter 2 for Black Tea" << endl;
    cout << "Enter 4 for Oolong Tea" << endl;
    cin >> teaType;

    if (stock & teaType)
    {
        cout << "Tea is available in stock." << endl;
    }
    else
    {
        cout << "Tea is not available in stock." << endl;
    }

    return 0;
}