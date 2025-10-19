#include <iostream>
using namespace std;

int addNumbers(int a = 0, int b = 0)
{
    return a + b;
}

int addNumbers(int a, int b, int c)
{
    return a + b + c;
}
int main()
{
    cout << addNumbers(10, 20) << endl;
    cout << addNumbers(10, 20, 10) << endl;
    cout << addNumbers();
    return 0;
}