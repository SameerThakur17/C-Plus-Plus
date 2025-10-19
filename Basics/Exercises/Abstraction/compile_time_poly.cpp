#include <iostream>
using namespace std;

class Animal
{
private:
    string name;

public:
    void voice()
    {
        cout << "Generic Animal Sound" << endl;
    }
};

class Dog : public Animal
{
public:
    void voice()
    {
        cout << "Woof Woof" << endl;
    }
};

int main()
{
    Animal a;
    a.voice();
    Dog d;
    d.voice();

    Animal *x = new Dog();
    x->voice();
    return 0;
}