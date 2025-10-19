#include <iostream>
using namespace std;

int main()
{
    int age = 19;

    string eligibleToVote = (age >= 18) ? "Yes" : "No";

    cout << eligibleToVote;
    return 0;
}