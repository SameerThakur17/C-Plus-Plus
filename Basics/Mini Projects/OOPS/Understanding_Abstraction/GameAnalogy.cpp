#include <iostream>
using namespace std;

class Character
{
public:
    virtual void primaryAttack() = 0;

    virtual void taunt()
    {
        cout << "I am Dangerous." << endl;
    }
};
class Warrior : public Character
{
public:
    void primaryAttack() override
    {
        cout << "Swings a Sword" << endl;
    }
    void taunt() override
    {
        cout << "My Sword Is Hungry For Blood" << endl;
    }
};
class Wizard : public Character
{
public:
    void primaryAttack() override
    {
        cout << "Throws a FireBall" << endl;
    }
};
int main()
{
    Character *ptr = new Warrior();
    ptr->primaryAttack();
    ptr->taunt();

    Character *ptr2 = new Wizard();
    ptr2->primaryAttack();
    ptr2->taunt();
    return 0;
}