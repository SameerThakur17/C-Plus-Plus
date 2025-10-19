#include <iostream>
using namespace std;

class Animal
{
private:
    string name;

public:
    Animal()
    {
        cout << "Constructor Called for Animal Class" << endl;
    }
    virtual ~Animal()
    {
        cout << "Destructor Called for Animal Class" << endl;
    }
    virtual void voice() = 0;
};

class Dog : public Animal
{
public:
    void voice() override
    {
        cout << "Woof Woof" << endl;
    }
    Dog()
    {
        cout << "Constructor for Dog Class Called" << endl;
    }
    ~Dog()
    {
        cout << "Destructor for Dog Class Called" << endl;
    }
};

int main()
{
    Animal *ptr = new Dog();
    ptr->voice();
    delete ptr;
    return 0;
}