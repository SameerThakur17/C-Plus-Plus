#include <iostream>
using namespace std;

int totalChaiServed(int chaiServed[], int size)
{
    chaiServed[0] = 100;
    int total = 0;
    for (int i = 0; i < size; i++)
    {
        total += chaiServed[i];
    }
    return total;
}

int main()
{
    int chai[7] = {20, 40, 30, 25, 35, 40, 30};
    for (int i = 0; i < 7; i++)
    {
        cout << chai[i] << " ";
    }
    cout << "\n";
    cout << totalChaiServed(chai, 7);
    cout << "\n";
    for (int i = 0; i < 7; i++)
    {
        cout << chai[i] << " ";
    }
    return 0;
}