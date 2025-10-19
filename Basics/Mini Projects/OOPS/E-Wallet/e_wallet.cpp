#include <iostream>
using namespace std;

class EWallet
{
private:
    double balance;
    int pin;

public:
    EWallet(double bal, int pass)
    {
        balance = bal;
        pin = pass;
    }

    void addMoney(double amount, int pass)
    {
        if (pass == pin)
        {
            if (amount > 0)
            {
                balance += amount;
                cout << "Money has been added !" << endl;
                cout << "Updated Balance " << balance << endl;
                cout << "\n";
            }
            else
            {
                cout << "Invalid Amount Entered" << endl;
                cout << "\n";
            }
        }
        else
        {
            cout << "Incorrect PIN entered for the wallet" << endl;
            cout << "\n";
        }
    }
    void spendMoney(double amount, int pass)
    {
        if (pass == pin)
        {
            if (amount > 0 && amount <= balance)
            {
                balance -= amount;
                cout << "Money has been withdrawn !" << endl;
                cout << "Updated Balance " << balance << endl;
                cout << "\n";
            }
            else if (amount > balance)
            {
                cout << "Insufficient Balance." << endl;
                cout << "\n";
            }
            else
            {
                cout << "Invalid Amount Entered" << endl;
                cout << "\n";
            }
        }
        else
        {
            cout << "Incorrect PIN entered for the wallet" << endl;
            cout << "\n";
        }
    }
    void changePIN()
    {
        int oldPIN, newPIN;
        cout << "Enter Old PIN for the Wallet" << endl;
        cin >> oldPIN;
        if (oldPIN == pin)
        {
            cout << "Enter new PIN" << endl;
            cin >> newPIN;
            pin = newPIN;
            cout << "PIN Updated Successfully" << endl;
            cout << "\n";
        }
        else
        {
            cout << "Incorrect PIN entered for the wallet" << endl;
            cout << "\n";
        }
    }
    void checkBalance(int pass)
    {
        if (pass == pin)
        {
            cout << "You Balance is " << balance;
            cout << "\n";
        }

        else
        {
            cout << "Incorrect PIN entered for the wallet" << endl;
            cout << "\n";
        }
    }
    ~EWallet()
    {
        cout << "Thank You for using E-Wallet" << endl;
        cout << "\n";
    }
};

int main()
{
    EWallet myWallet(1000, 3071);
    while (true)
    {
        cout << "<<---Welcome To E-Wallet--->" << endl;
        cout << "1.Show balance \n2.Add money to wallet \n3.Withdraw money from Wallet \n4.Update PIN for Wallet \n5.Exit " << endl;
        int choice, pin;
        cin >> choice;

        if (choice == 5)
        {
            break;
        }
        if (choice == 4)
        {
            myWallet.changePIN();
            continue;
        }

        cout << "Enter PIN for your Wallet" << endl;
        cin >> pin;
        if (choice == 1)
        {
            myWallet.checkBalance(pin);
        }
        else if (choice == 2)
        {
            double amount;
            cout << "Enter the amount of money you want to add : " << endl;
            cin >> amount;
            myWallet.addMoney(amount, pin);
        }
        else if (choice == 3)
        {
            double amount;
            cout << "Enter the amount of money you want to withdraw : " << endl;
            cin >> amount;
            myWallet.spendMoney(amount, pin);
        }
        else
        {
            cout << "Invalid Choice Entered" << endl;
        }
    }

    return 0;
}