#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> one;
    vector<int> two(5);
    vector<int> three(5, 10);

    // cout << one.size() << endl;
    // cout << two.size() << endl;
    // cout << three.size() << endl;

    // cout << "Printing Elements of vector two" << endl;
    // for (auto i : two)
    // {
    //     cout << i << endl;
    // }
    // cout << "\n";

    // cout << "Printing Elements of vector three" << endl;
    // for (auto i : three)
    // {
    //     cout << i << endl;
    // }
    // cout << "\n";

    // vector<string> name = {"Abhi", "Lakshit", "Sameer"};
    // cout << "Printing Elements of vector name" << endl;
    // for (auto i : name)
    // {
    //     cout << i << endl;
    // }

    // ? Adding Elements to Vector
    vector<string> name;
    name.push_back("Sameer");
    name.push_back("Anshul");
    name.push_back("Lavansh");

    // for (string n : name)
    // {
    //     cout << n << endl;
    // }
    cout << "\n";
    auto it = name.begin() + 1;
    name.insert(it, "Rahul");

    for (string n : name)
    {
        cout << n << endl;
    }
    cout << "\n";

    // ? Accessing Elements of Vector

    // cout << name[0] << endl;
    // cout << name.at(1) << endl;
    // cout << name.front() << endl;
    // cout << name.back() << endl;

    // ? Removing Elements of Vector
    name.erase(name.begin());

    // cout << "After Deletion" << endl;
    // for (string n : name)
    // {
    //     cout << n << endl;
    // }

    name.pop_back();

    // cout << "After Deletion" << endl;
    // for (string n : name)
    // {
    //     cout << n << endl;
    // }
    return 0;
}