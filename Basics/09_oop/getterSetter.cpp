#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Chai
{
private:
    string teaName;
    int servings;
    vector<string> ingredients;

public:
    Chai()
    {
        teaName = "Unknown Tea";
        servings = 1;
        ingredients = {"Water", "Tea Leaves", "Sugar", "Milk"};
    }
    Chai(string name, int serve, vector<string> ingri)
    {
        teaName = name;
        servings = serve;
        ingredients = ingri;
    }

    // Getter
    string getTeaName()
    {
        return teaName;
    }

    // Setter
    void setTeaName(string name)
    {
        teaName = name;
    }

    int getServings()
    {
        return servings;
    }

    void setServings(int serve)
    {
        servings = serve;
    }

    vector<string> getIngredients()
    {
        return ingredients;
    }

    void setIngredients(vector<string> ingri)
    {
        ingredients = ingri;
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
    Chai chai;
    chai.setTeaName("Ginger Tea");
    cout << chai.getTeaName() << endl;
    chai.displayChaiDetails();
    return 0;
}