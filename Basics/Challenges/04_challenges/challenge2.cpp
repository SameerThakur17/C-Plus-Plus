#include <iostream>
using namespace std;

int main()
{
    int teaBags;
    cout << "Enter the number of tea bags yu have" << endl;
    cin >> teaBags;

    if (teaBags < 20)
    {
        teaBags += 10;
    }

    cout << "Total bags you have are: " << teaBags << endl;

    return 0;
}