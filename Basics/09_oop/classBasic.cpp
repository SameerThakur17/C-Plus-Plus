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

    void displayChaiDetails()
    {
        cout << "Chai Name " << name << endl;
        cout << "Chai Servings " << servings << endl;
        cout << "Chai Ingredients : " << endl;
        for (string ingri : ingredients)
        {
            cout << ingri << " ";
        }
    }
};

int main()
{
    Chai chai1;
    chai1.name = "Masala Chai";
    chai1.servings = 10;
    chai1.ingredients = {"Water", "Tea Leaves", "Sugar", "Masala"};
    chai1.displayChaiDetails();
    return 0;
}