#include <iostream>
#include <vector>
using namespace std;

vector<double> hotTemps(vector<double> temps)
{
    double THRESHOLD = 35.00;
    vector<double> res;
    for (auto temp : temps)
    {
        if (temp > THRESHOLD)
        {
            res.push_back(temp);
        }
    }
    return res;
}

int main()
{
    vector<double> temp = {35.5, 32.7, 36.7, 38.9, 40, 32.8};
    vector<double> hotTemp = hotTemps(temp);

    cout << "Temperature Values" << endl;
    for (auto t : hotTemp)
    {
        cout << t << endl;
    }

    cout << "Hot Temperature Values (Above 35)" << endl;
    for (auto t : hotTemp)
    {
        cout << t << endl;
    }

    return 0;
}