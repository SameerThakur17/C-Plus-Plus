#include <iostream>
using namespace std;

class Animal
{
private:
    string name;

public:
    virtual void voice()
    {
        cout << "Generic Animal Sound" << endl;
    }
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
    Animal *x = new Dog();
    x->voice();
    delete x;
    return 0;
}