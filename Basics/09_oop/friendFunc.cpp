#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Chai
{
private:
    string teaName;
    int servings;

public:
    Chai(string name, int serve) : teaName(name), servings(serve) {}

    friend bool compareChaiServings(const Chai &chai1, const Chai &chai2);
    void display() const
    {
        cout << "Tea Name :" << teaName << endl;
        cout << "Servings :" << servings << endl;
    }
};

bool compareChaiServings(const Chai &chai1, const Chai &chai2)
{
    return chai1.servings > chai2.servings;
}
int main()
{
    Chai masalaChai("Masala Chai", 74);
    Chai gingerChai("Ginger Chai", 8);
    masalaChai.display();
    gingerChai.display();

    if (compareChaiServings(masalaChai, gingerChai))
    {
        cout << "Masala Chai has MORE servings" << endl;
    }
    else
    {
        cout << "Masala Chai has LESS servings" << endl;
    }

    return 0;
}