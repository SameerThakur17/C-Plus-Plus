#include <iostream>
using namespace std;

int main()
{
    float teaPrice = 49.99;
    int truncPrice = (int)teaPrice;

    cout << truncPrice << endl;
    int teaQuantity = 5;
    double totalPriceWithPrecision = teaPrice * teaQuantity;
    int totalPriceWithoutPrecision = teaPrice * teaQuantity;
    cout << totalPriceWithPrecision << endl;
    cout << totalPriceWithoutPrecision << endl;
    return 0;
}