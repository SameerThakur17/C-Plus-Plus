#include <iostream>
#include <string>
using namespace std;

int main()
{
    string teaName;
    cout << "Enter the tea you want" << endl;
    getline(cin, teaName);

    if (teaName == "Green Tea")
    {
        cout << "Order Placed for Green Tea. Thank You :)";
    }
    return 0;
}