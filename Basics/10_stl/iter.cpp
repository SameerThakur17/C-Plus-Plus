#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<string> naruto_characters = {"Naruto Uzumaki", "Sasuke Uchiha", "Madara Uchiha"};

    auto it = naruto_characters.begin();

    cout << "First Character " << *it << endl;

    it++;
    cout << "Second Character " << *it << endl;

    cout << "Printing all Characters" << endl;

    for (auto i = naruto_characters.begin(); i != naruto_characters.end(); i++)
    {
        cout << *i << endl;
    }
    return 0;
}