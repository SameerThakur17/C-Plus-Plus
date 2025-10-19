#include <iostream>
using namespace std;

int totalChaiServed(int chaiServed[], int size)
{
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
    cout << totalChaiServed(chai, 7);

    return 0;
}