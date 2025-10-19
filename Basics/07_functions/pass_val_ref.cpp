#include <iostream>
using namespace std;

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    cout << "The value of a is (inside function) " << a << endl;
    cout << "The value of b is (inside funntion) " << b << endl;
}
void swapRef(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
    cout << "The value of a is (inside function) " << a << endl;
    cout << "The value of b is (inside funntion) " << b << endl;
}
int main()
{
    int a = 10;
    int b = 20;
    swap(a, b);
    cout << "The value of a is (inside main) " << a << endl;
    cout << "The value of b is (inside main) " << b << endl;
    swapRef(a, b);
    cout << "The value of a is (inside main) " << a << endl;
    cout << "The value of b is (inside main) " << b << endl;
    return 0;
}