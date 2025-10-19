#include <iostream>
using namespace std;

int main()
{
    auto printHello = []()
    {
        cout << "Hello World" << endl;
    };
    printHello();

    auto addNumbers = [](int a, int b)
    {
        return a + b;
    };

    cout << addNumbers(10, 10);
    return 0;
}