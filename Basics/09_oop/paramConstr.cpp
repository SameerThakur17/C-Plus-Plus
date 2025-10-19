#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Chai
{
public:
    string teaName;
    int servings;
    vector<string> ingredients;

    Chai()
    {
        teaName = "Basic Chai";
        servings = 1;
        ingredients = {"Water", "Sugar", "Tea Leaves", "Milk"};
        cout << "Default Constructor was called" << endl;
    }
    Chai(string name, int serve, vector<string> ingr)
    {
        teaName = name;
        servings = serve;
        ingredients = ingr;
        cout << "Param Constructor was called" << endl;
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
        cout << endl;
    }
};

int main()
{
    Chai masalaChai("Masala Chai", 1, {"Water", "Milk", "Masala", "Honey", "Tea Leaves"});
    masalaChai.displayChaiDetails();

    Chai basicTea;
    basicTea.displayChaiDetails();
    return 0;
}