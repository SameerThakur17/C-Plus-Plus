#include <iostream>
#include <string>
using namespace std;

int main()
{
    string chaiList[4] = {"Adrak Chai", "Eliachi Chai", "Masala Chai", "Green Tea"};

    for (int i = 0; i < 4; i++)
    {
        cout << "Brewing " << chaiList[i] << endl;
        for (int j = 1; j <= 3; j++)
        {
            cout << "Serving cup " << j << endl;
        }
    }

    return 0;
}