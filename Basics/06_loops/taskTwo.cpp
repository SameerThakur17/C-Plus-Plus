#include <iostream>
#include <string.h>
using namespace std;

int main()
{
    string response;
    do
    {
        cout << "Do you want more tea ? (yes/no)\n";
        getline(cin, response);
    } while (response != "no");

    return 0;
}
