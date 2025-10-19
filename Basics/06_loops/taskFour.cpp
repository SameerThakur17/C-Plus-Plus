#include <iostream>
#include <string>

using namespace std;

int main()
{
    string response;
    while (true)
    {
        cout << "Do you want more tea ? ('stop' to exit)" << endl;
        cin >> response;
        if (response == "stop")
        {
            break;
        }
        cout << "Here is another tea for you.." << endl;
    }
    cout << "Thank you for coming." << endl;
    return 0;
}