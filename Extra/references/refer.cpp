#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    // cout << a << endl;
    int b = a;
    // cout << b << endl;

    // cout << &a << endl;
    // cout << &b << endl;

    int &c = a;
    // cout << &a << endl;
    // cout << &c << endl;

    b = b + 1;
    // cout << a << endl;
    // cout << b << endl;

    c = c + 1;
    cout << a << endl;
    cout << c << endl;
    return 0;
}