#include <iostream>
using namespace std;

int main()
{
    int chaiTemperatures[5] = {60, 70, 76, 80, 90};

    cout << "Chai Temmperatures :" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Temperature for Chai " << i + 1 << " is " << chaiTemperatures[i] << endl;
    }

    return 0;
}