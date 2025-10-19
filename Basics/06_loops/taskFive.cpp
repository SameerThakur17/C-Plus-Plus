#include <iostream>
#include <string>
using namespace std;

int main()
{
    string chaiList[4] = {"Adrak Chai", "Eliachi Chai", "Masala Chai", "Green Tea"};

    for (int i = 0; i < 4; i++)
    {
        if (chaiList[i] == "Green Tea")
        {
            continue;
        }
        cout << "Brewing " << chaiList[i] << endl;
    }

    return 0;
}