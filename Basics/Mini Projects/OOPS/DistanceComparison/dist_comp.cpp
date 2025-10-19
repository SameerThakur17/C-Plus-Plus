#include <iostream>
using namespace std;

class Distance
{
private:
    double distanceInMeters;

public:
    Distance(double meters) : distanceInMeters(meters)
    {
        cout << "Constructor For Distance Class Called" << endl;
    }

    friend void compareDistances(const Distance &d1, const Distance &d2);
};

void compareDistances(const Distance &d1, const Distance &d2)
{
    if (d1.distanceInMeters > d2.distanceInMeters)

    {
        cout << "The first distance is greater" << endl;
    }
    else if (d1.distanceInMeters < d2.distanceInMeters)
    {
        cout << "The second distance is greater." << endl;
    }
    else
    {
        cout << "The distances are equal." << endl;
    }
}
int main()
{
    Distance d1(200);
    Distance d2(200);

    compareDistances(d1, d2);
    return 0;
}