#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string accountNumber;
    double balance;

public:
    BankAccount(string accNum, double initialBalance) : accountNumber(accNum), balance(initialBalance) {}
    void displayBalance()
    {
        cout << "Your Balance is : " << balance << endl;
    }
    void deposit(int amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Amount Deposited " << amount << endl;
        }
        else
        {
            cout << "Invalid Amount Entered" << endl;
        }
    }
    void withdraw(int amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Amount Withdrawn " << amount << endl;
        }
        else
        {
            cout << "Invalid Amount Entered" << endl;
        }
    }
};

int main()
{
    BankAccount myAccount("11223344", 500);
    myAccount.displayBalance();
    myAccount.deposit(1000);
    myAccount.displayBalance();
    // myAccount.deposit(-900);
    // myAccount.displayBalance();
    myAccount.withdraw(1500);
    myAccount.displayBalance();
    return 0;
}