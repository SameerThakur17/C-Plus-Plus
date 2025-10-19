#include <iostream>
#include <array>
using namespace std;

int main()
{
    array<int, 4> age = {1, 2, 3, 4};

    // ? Accessing Elements
    // cout << age[0] << endl;
    // cout << age.at(1) << endl;

    // cout << age.front() << endl;
    // cout << age.back() << endl;

    // ? Bound Checking by using at() function
    // cout << age.at(8) << endl; // ! Throws Error

        return 0;
}