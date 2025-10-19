#include <iostream>
using namespace std;

int main()
{
    double balance = 0.0;
    int choice;

    while (true)
    {

        cout << "Welcome to the KCC Bank ATM " << endl;
        cout << "The following operations are available" << endl;
        cout << "Press 1 - Check Balance" << endl;
        cout << "Press 2 - Deposit Money" << endl;
        cout << "Press 3 - Withdraw Money" << endl;
        cout << "Press 0 - Exit " << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "Your Balance: " << balance << endl;
            break;
        case 2:
            double deposit;
            cout << "Enter the amount you want to deposit" << endl;
            cin >> deposit;
            balance += deposit;
            cout << "Depositing Money...." << endl;
            cout << "You money has been deposited." << endl;
            break;

        case 3:
            double withdraw;
            cout << "Enter the amount you want to withdraw" << endl;
            cin >> withdraw;
            if (withdraw > balance)
            {
                cout << "Insufficient Balance" << endl;
                break;
            }

            balance -= withdraw;
            cout << "Withdrawing Money....." << endl;
            cout << "You money has been withdrawn." << endl;
            break;

        case 0:
            exit(1);

        default:
            cout << "Invalid Input" << endl;
            break;
        }
    }
    return 0;
}