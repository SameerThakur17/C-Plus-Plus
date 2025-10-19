#include <iostream>
using namespace std;

class Animal
{
private:
    string name;

public:
    virtual void voice() = 0;
};
class Dog : public Animal
{
public:
    void voice() override
    {
        cout << "Woof Woof" << endl;
    }
};

int main()
{
    Animal *ptr = new Dog();
    ptr->voice();
    delete ptr;
    return 0;
}