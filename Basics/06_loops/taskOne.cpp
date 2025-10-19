#include <iostream>
using namespace std;

int main()
{
    int cups;
    cout << "Enter the total cups to serve" << endl;
    cin >> cups;

    while (cups > 0)
    {
        cout << "Serving a cup of tea....." << endl;
        cups--;
        cout << "Cups Remaiming " << cups << endl;
    }
    return 0;
}