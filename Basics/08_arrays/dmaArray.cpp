#include <iostream>
using namespace std;

int *arrayOfCups(int cups)
{
    int *cupArr = new int[cups];
    for (int i = 0; i < cups; i++)
    {
        cupArr[i] = (i + 1) * 10;
    }
    return cupArr;
}
int main()
{
    int cups = 5;
    int *cupArray = arrayOfCups(cups);
    for (int i = 0; i < cups; i++)
    {
        cout << cupArray[i] << " ";
    }
    delete[] cupArray;
    return 0;
}