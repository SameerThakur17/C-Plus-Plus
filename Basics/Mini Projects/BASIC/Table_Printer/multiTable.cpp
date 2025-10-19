#include <iostream>
using namespace std;

int main()
{
    int number;
    cout << "Multiplication Table Printing" << endl;
    cout << "Enter a Number whose table you want to see." << endl;
    cin >> number;

    for (int i = 1; i <= 10; i++)
    {
        cout << number << " x " << i << " = " << number * i << endl;
    }

    return 0;
}