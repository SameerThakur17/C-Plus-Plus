#include <iostream>
#include <list>
using namespace std;

// DELIVERY ROUTE Management

void displayRoute(string routeName, list<string> route)
{

    cout << "------" << routeName << "------" << endl;
    for (auto r : route)
    {
        cout << "-> " << r;
    }
    cout << "\n-------------------------" << endl;
}

int main()
{
    list<string> route1 = {"Sukhna Lake", "PGI ", "Panjab University"};
    list<string> route2 = {"Sector 17 Plaza", "Elante Mall", "PGIMER Hospital"};

    displayRoute("Main Route", route1);

    cout << "Urgent Stop" << endl;

    return 0;
}