#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {4, 7, 8, 9, 10};
    int length = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << endl;
    }

    return 0;
}