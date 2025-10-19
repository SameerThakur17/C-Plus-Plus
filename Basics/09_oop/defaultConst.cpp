#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Chai
{
public:
    string name;
    int servings;
    vector<string> ingredients;

    Chai()
    {
        name = "Basic Chai";
        servings = 1;
        ingredients = {"Water", "Tea Leaves", "Sugar", "Milk"};
        cout << "Constructor was called" << endl;
    }

    void displayChaiDetails()
    {
        cout << "Chai Name : " << name << endl;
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
    Chai chai1;
    chai1.displayChaiDetails();
    return 0;
}