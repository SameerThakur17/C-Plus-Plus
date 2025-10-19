#include <iostream>
#include <map>
using namespace std;

int main()
{
    multimap<string, int> student_scores = {{"Sameer", 80}, {"Kunal", 90}, {"Rohan", 75}, {"Sameer", 95}, {"Kunal", 80}};

    // ? Displaying contents from a multimap

    // for (auto score : student_scores)
    // {
    //     cout << score.first << " ";
    //     cout << score.second;
    //     cout << "\n";
    // }

    // ? Inserting Into MultiMap
    // student_scores.insert({"Abhinav", 95});

    // ? Counting Elements in a multimap
    // cout << student_scores.count("Sameer");

    // Finding Elements

    // ? Finding First Occurance Iterator
    // auto it = student_scores.find("Kunal");
    // if (it != student_scores.end())
    // {
    //     cout << "Element Found" << endl;
    //     cout << it->first << endl;
    //     cout << it->second;
    // }

    // ? Finding All Occurances
    // auto it = student_scores.equal_range("Sameer");
    // for (auto i = it.first; i != it.second; i++)
    // {
    //     cout << "Elements Found" << endl;
    //     cout << i->first << " ";
    //     cout << i->second;
    //     cout << "\n";
    // }

    // ? Removing Elements from Map (Removing all Occurances)
    // student_scores.erase("Kunal");

    // for (auto score : student_scores)
    // {
    //     cout << score.first << " ";
    //     cout << score.second;
    //     cout << "\n";
    // }

    // ? Removing First Occurance
    auto it = student_scores.find("Kunal");
    if (it != student_scores.end())
    {
        student_scores.erase(it);
    }

    for (auto score : student_scores)
    {
        cout << score.first << " ";
        cout << score.second;
        cout << "\n";
    }

    return 0;
}