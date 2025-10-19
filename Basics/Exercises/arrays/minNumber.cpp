#include <iostream>
using namespace std;

int minValue(int arr[], int size)
{
    int min = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}

int main()
{
    int arr[5] = {310, 220, 130, 240, 530};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << minValue(arr, size);
    return 0;
}