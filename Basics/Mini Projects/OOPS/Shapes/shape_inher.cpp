#include <iostream>
#include <string>

using namespace std;

class Shape
{
protected:
    string color;

public:
    Shape(string col)
    {
        color = col;
        cout << "Constructor for Shape Class called." << endl;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(string col, double rad) : Shape(col)
    {
        radius = rad;
        cout << "Constructor for Circle Class called." << endl;
    }
    void displayDetails()
    {
        cout << "Color of the Circle is " << color << endl;
        cout << "Radius of the Circle " << radius << " meters." << endl;
    }
};

class Rectangle : public Shape
{
private:
    double length;
    double breadth;

public:
    Rectangle(string col, double len, double bred) : Shape(col)
    {
        length = len;
        breadth = bred;
        cout << "Constructor for Rectangle Class called." << endl;
    }
    void displayDetails()
    {
        cout << "Color of the Rectagle is " << color << endl;
        cout << "Length of the Recatangle " << length << " meters." << endl;
        cout << "Breadth of the Recatangle " << breadth << " meters." << endl;
    }
};

int main()
{
    Circle c1("Red", 50);
    Rectangle r1("Blue", 10, 20);

    c1.displayDetails();

    cout << "\n";

    r1.displayDetails();
    return 0;
}