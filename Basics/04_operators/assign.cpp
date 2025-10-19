#include <iostream>
using namespace std;

int main()
{
    int numberOfTeaBags;
    cout << "Enter the number of tea bags you have" << endl;
    cin >> numberOfTeaBags;

    if (numberOfTeaBags < 10)
    {
        numberOfTeaBags = numberOfTeaBags + 5;
        // numberOfTeaBags += 5;
    }
    cout << "You have " << numberOfTeaBags << " tea bags.";
    return 0;
}