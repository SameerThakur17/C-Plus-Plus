#include <iostream>
using namespace std;

int main()
{
    int cups;
    cout << "Enter the number of cups to brew ?" << endl;
    cin >> cups;

    for (int i = 1; i <= cups; i++)
    {
        cout << "Brewing cup " << i << endl;
    }

    return 0;
}