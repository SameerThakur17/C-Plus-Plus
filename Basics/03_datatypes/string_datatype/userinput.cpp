#include <iostream>
#include <string>
using namespace std;

int main()
{
    string userTea;
    string teaQuantity;

    cout << "what would you like to order in tea \n";
    getline(cin, userTea);
    cout << "How many cups of " << userTea << "do you want to have ? \n";
    cin >> teaQuantity;
    return 0;
}