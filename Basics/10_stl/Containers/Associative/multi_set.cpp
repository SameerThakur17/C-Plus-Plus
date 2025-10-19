#include <iostream>
#include <set>
using namespace std;

int main()
{
    // ? Creating a multiset
    multiset<int> marks = {10, 20, 30, 40, 30, 20, 20, 10};

    // ? Displaying Values from Multiset
    // for (auto mark : marks)
    // {
    //     cout << mark << endl;
    // }
    // cout << "\n";

    // ? Inserting into Multiset
    marks.insert(90);

    // for (auto mark : marks)
    // {
    //     cout << mark << endl;
    // }

    // ? Finding number of instances of an element
    // cout << marks.count(10) << endl;

    // ? Finding elements using the iterator
    auto it = marks.find(20);

    // if (it != marks.end())
    // {
    //     cout << "Elements found " << *it << endl;
    // }

    // ? Get all the matching elements

    auto itr = marks.equal_range(20);

    // for (auto i = itr.first; i != itr.second; i++)
    // {
    //     cout << *it << endl;
    // }

    // ? Deleting elements without iterator deletes all matching
    marks.erase(20);
    for (auto mark : marks)
    {
        cout << mark << endl;
    }
    cout << "\n";

    // ? With iterator deletes selected only using find
    auto toDelete = marks.find(30);

    if (toDelete != marks.end())
    {
        marks.erase(toDelete);
    }

    for (auto mark : marks)
    {
        cout << mark << endl;
    }
    cout << "\n";
    return 0;
}