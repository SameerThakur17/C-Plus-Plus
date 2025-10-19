#include <iostream>
using namespace std;

int main()
{
    int day = 2;
    switch (day)
    {
    case 1:
        cout << "Its Day 1" << endl;
    case 2:
        cout << "Its Day 2" << endl;
    case 3:
        cout << "Its Day 3" << endl;
        break;
    case 4:
        cout << "Its Day 4" << endl;

    default:
        cout << "Invalid Day" << endl;
    }
    return 0;
}