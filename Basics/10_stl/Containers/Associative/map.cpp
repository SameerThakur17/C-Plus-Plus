#include <iostream>
#include <map>

using namespace std;

int main()
{
    map<int, string> gadgets = {{1, "Mobile"}, {2, "Laptop"}, {3, "Ear Phone"}};

    // for (const auto data : gadgets)
    // {
    //     cout << data.first << endl;
    //     cout << data.second << endl;
    // }
    // cout << "\n";

    // ? Inserting into the map
    gadgets[4] = "Wireless Mouse";

    // ? Updating the value in map using key
    gadgets[3] = "Wireless Keyboard";

    // for (const auto data : gadgets)
    // {
    //     cout << data.first << endl;
    //     cout << data.second << endl;
    // }

    // ? Another way of insertion

    auto res = gadgets.insert({5, "TV"});

    // if (res.second)
    // {
    //     cout << "Elements inserted !!" << endl;
    // }
    // else
    // {
    //     cout << "Unable to insert element" << endl;
    // }

    // for (const auto data : gadgets)
    // {
    //     cout << data.first << endl;
    //     cout << data.second << endl;
    // }

    // ? Accesing Elements using at (For Proper Error Checking)
    // cout << gadgets.at(1);

    // ? Finding Element in Map
    // auto it = gadgets.find(3);

    // if (it != gadgets.end())
    // {
    //     cout << "Element Found" << endl;
    //     cout << "Key : " << it->first << endl;
    //     cout << "Value : " << it->second << endl;
    // }
    // else
    // {
    //     cout << "Not Found" << endl;
    // }

    // ? Removing from map
    // cout << gadgets.erase(1);
    return 0;
}