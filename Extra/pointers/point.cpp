#include <iostream>
#include <string>
using namespace std;

int main()
{
    string myName = "MrGhost";
    string *ptr = &myName;
    cout << ptr << endl;
    cout << *ptr << endl;

    myName = "Sam";
    cout << ptr << endl;
    cout << *ptr << endl;

    *ptr = "Sammy";
    cout << ptr << endl;
    cout << *ptr << endl;
    return 0;
}