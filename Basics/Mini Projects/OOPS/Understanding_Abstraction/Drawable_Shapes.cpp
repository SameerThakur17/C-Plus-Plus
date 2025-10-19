#include <iostream>
#include <vector>
using namespace std;

class Shape
{
public:
    virtual void draw() = 0;
};

class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing a Cicle" << endl;
    }
};

class Square : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing a Square" << endl;
    }
};
int main()
{
    vector<Shape *> shp;
    shp.push_back(new Circle());
    shp.push_back(new Square());

    for (Shape *a : shp)
    {
        a->draw();
    }
    return 0;
}