#include <iostream>
using namespace std;

class Rectangle
{
private:
    double length;
    double breadth;

public:
    Rectangle(double len, double bred)
    {
        length = len;
        breadth = bred;
    }
    double getLength()
    {
        return length;
    }
    void setLength(double len)
    {
        length = len;
        cout << "Length updated to " << length << endl;
    }
    double getBreadth()
    {
        return breadth;
    }
    void setBreadth(double bred)
    {
        breadth = bred;
        cout << "Length updated to " << breadth << endl;
    }

    double calculateArea()
    {
        return length * breadth;
    }
    double calculatePerimeter()
    {
        return 2 * (length + breadth);
    }

    void displayDetails()
    {
        cout << "The length of the rectangle is " << length << " meters." << endl;
        cout << "The breadth of the rectangle is " << breadth << " meters." << endl;
        cout << "The primeter of the rectangle is " << calculatePerimeter() << " meters." << endl;
        cout << "The area of the rectangle is " << calculateArea() << " square meters." << endl;
    }
};

int main()
{
    Rectangle r1(10, 20);

    r1.displayDetails();

    return 0;
}