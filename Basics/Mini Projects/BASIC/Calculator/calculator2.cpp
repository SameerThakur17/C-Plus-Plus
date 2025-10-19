#include <iostream>
#include <string>
using namespace std;

int main()
{
    int number1, number2;
    char operation;
    cout << "Welcome to Simple Calculator " << endl;
    cout << "The Calculator takes two numbers as input and operator for the operation." << endl;
    cout << "Enter the value for the first number" << endl;
    cin >> number1;
    cout << "Enter the value for the second number" << endl;
    cin >> number2;
    cout << "Enter the operation to perform." << endl;
    cin >> operation;

    switch (operation)
    {
    case '+':
        cout << number1 << " + " << number2 << " = " << number1 + number2 << endl;
        break;
    case '-':
        cout << number1 << " - " << number2 << " = " << number1 - number2 << endl;
        break;
    case '*':
        cout << number1 << " * " << number2 << " = " << number1 * number2 << endl;
        break;
    case '/':
        cout << number1 << " / " << number2 << " = " << number1 / number2 << endl;
        break;
    case '%':
        cout << number1 << " % " << number2 << " = " << number1 % number2 << endl;
        break;
    default:
        cout << "Invalid Operation " << endl;
        break;
    }
    return 0;
}