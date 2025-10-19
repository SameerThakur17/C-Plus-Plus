#include <iostream>
#include <list>

using namespace std;

int main()
{
    list<int> marks = {10, 20, 30};

    // ? Inserting Data
    marks.push_back(100);
    marks.push_front(110);

    // for (auto m : marks)
    // {
    //     cout << m << endl;
    // }

    // ? Insering Data at a position
    auto it = marks.begin();
    it++;
    marks.insert(it, 99);
    cout << "\n";
    for (auto m : marks)
    {
        cout << m << endl;
    }

    // ? Deleting Data
    marks.pop_back();
    cout << "\n";
    for (auto m : marks)
    {
        cout << m << endl;
    }

    return 0;
}