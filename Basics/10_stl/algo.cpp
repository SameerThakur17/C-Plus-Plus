#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>
using namespace std;

int main()
{
    vector<int> favNumbers = {44, 77, 8, 10, 11, 17, 20, 22, 23};

    // * Non Modifying Algorithms

    // ? Counting with condition
    // cout << count_if(favNumbers.begin(), favNumbers.end(), [](int numb)
    //                  { return numb > 20; })
    //      << endl;

    // ? Finding Element satisfying condition
    // auto it = find_if(favNumbers.begin(), favNumbers.end(), [](int num)
    //                   { return num == 17; });

    // if (it != favNumbers.end())
    // {
    //     cout << *it << endl;
    // }

    // * Modifying Algorithms

    // ? Sorting Elements
    // for (auto i : favNumbers)
    // {
    //     cout << i << endl;
    // }
    // cout << "-----------------------------------\n";

    // sort(favNumbers.begin(), favNumbers.end(), [](int a, int b)
    //      { return a < b; });

    // for (auto i : favNumbers)
    // {
    //     cout << i << endl;
    // }

    // ? Transforming Elements
    // vector<int> tranformed_fav_numb;
    // transform(favNumbers.begin(), favNumbers.end(), back_inserter(tranformed_fav_numb), [](int num)
    //           { return num * 10; });

    // for (auto i : tranformed_fav_numb)
    // {
    //     cout << i << endl;
    // }

    // * Numeric Algorithms

    // ? Accumulate Elements
    // auto res = accumulate(favNumbers.begin(), favNumbers.end(), 0.0);
    // cout << res;

    // ? remove algorithm and erase-remove idiom

    // auto newEnd = remove(favNumbers.begin(), favNumbers.end(), 17);

    // favNumbers.erase(newEnd, favNumbers.end());

    // for (auto i : favNumbers)
    // {
    //     cout << i << " ";
    // }
    return 0;
}