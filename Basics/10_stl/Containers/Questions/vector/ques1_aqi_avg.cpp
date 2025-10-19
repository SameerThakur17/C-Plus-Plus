#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

double avgAQI(const vector<double> &aqi)
{
    if (aqi.empty())
    {
        return 0;
    }
    double sum = 0;
    // for (double aq : aqi)
    // {
    //     sum += aq;
    // }
    sum = accumulate(aqi.begin(), aqi.end(), 0.0);
    return sum / aqi.size();
}
int main()
{
    vector<double> aqis = {110, 115, 120, 118, 119};
    cout << avgAQI(aqis);
    return 0;
}