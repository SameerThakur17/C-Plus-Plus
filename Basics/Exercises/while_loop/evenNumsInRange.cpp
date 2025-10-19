#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the number till which you want(inclusive) to print even numbers from 0 " << endl;
    cin >> n;
    int i = 0;
    while (i <= n)
    {
        cout << i << endl;
        i += 2;
    }
    return 0;
}