#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Chai
{
public:
    string *teaName;
    int servings;
    vector<string> ingredients;

    Chai(string name, int serve, vector<string> ingr)
    {
        teaName = new string(name);
        servings = serve;
        ingredients = ingr;
        cout << "Param Constructor was called" << endl;
    }

    ~Chai()
    {
        delete teaName;
        cout << "Destructor Called" << endl;
    }

    Chai(const Chai &other)
    {
        teaName = new string(*other.teaName);
        servings = other.servings;
        ingredients = other.ingredients;
        cout << "Copy Constructor Called" << endl;
    }

    void displayChaiDetails()
    {
        cout << "Chai Name : " << *teaName << endl;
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

    Chai copyChai = masalaChai;
    copyChai.displayChaiDetails();
    return 0;
}