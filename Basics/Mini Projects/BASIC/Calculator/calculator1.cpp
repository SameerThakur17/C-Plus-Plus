#include <iostream>
#include <string>
using namespace std;

int main()
{
    int number1, number2;
    string operation;
    cout << "Welcome to Simple Calculator " << endl;
    cout << "The Calculator takes two numbers as input and operator for the operation." << endl;
    cout << "Enter the value for the first number" << endl;
    cin >> number1;
    cout << "Enter the value for the second number" << endl;
    cin >> number2;
    cout << "Enter the operation to perform." << endl;
    cin >> operation;

    if (operation == "+")
    {
        cout << number1 << " + " << number2 << " = " << number1 + number2 << endl;
    }
    else if (operation == "-")
    {
        cout << number1 << " - " << number2 << " = " << number1 - number2 << endl;
    }
    else if (operation == "*")
    {
        cout << number1 << " * " << number2 << " = " << number1 * number2 << endl;
    }
    else if (operation == "/")
    {
        cout << number1 << " / " << number2 << " = " << number1 / number2 << endl;
    }
    else if (operation == "%")
    {
        cout << number1 << " % " << number2 << " = " << number1 % number2 << endl;
    }
    else
    {
        cout << "Invalid Operation " << endl;
    }

    return 0;
}