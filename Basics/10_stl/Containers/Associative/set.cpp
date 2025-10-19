#include <iostream>
#include <set>
using namespace std;

int main()
{

    // ? Contructing set and displaying its elements

    set<int> unique_numbs = {10, 20, 40, 50, 20, 10, 30};

    // for (int numb : unique_numbs)
    // {
    //     cout << numb << " ";
    // }
    // cout << "\n";

    // ? Adding new element
    auto newInsertion = unique_numbs.insert(100);

    // cout << *newInsertion.first << endl;
    // cout << newInsertion.second;

    // ? Key Use Cases - Finding whether a element is present
    // if (unique_numbs.count(17))
    // {
    //     cout << "The number is present in the set" << endl;
    // }
    // else
    // {
    //     cout << "The number is not present in the set" << endl;
    // }

    // auto it = unique_numbs.find(40);

    // if (it != unique_numbs.end())
    // {
    //     cout << "The number is present" << endl;
    // }

    // ? Removing an element from Set
    // unique_numbs.erase(10);
    // for (int numb : unique_numbs)
    // {
    //     cout << numb << " ";
    // }
    return 0;
}