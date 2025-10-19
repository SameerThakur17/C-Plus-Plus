#include <iostream>
#include <vector>
using namespace std;

class Chai
{
public:
    string teaName;
    int servings;
    vector<string> ingredients;

    // Delegating Constructor
    Chai(string name) : Chai(name, 1, {"Water", "Sugar", "Tea Leaves"}) {};

    // Main Constructor
    Chai(string name, int serve, vector<string> ingr)
    {
        teaName = name;
        servings = serve;
        ingredients = ingr;
        cout << "Main Constructur Called " << endl;
    }

    void displayChaiDetails()
    {
        cout << "Chai Name : " << teaName << endl;
        cout << "Chai Servings : " << servings << endl;
        cout << "Ingredients :" << endl;
        for (string ingri : ingredients)
        {
            cout << ingri << " ";
        }
    }
};
int main()
{
    Chai quick("Quick Chai");
    quick.displayChaiDetails();
    return 0;
}