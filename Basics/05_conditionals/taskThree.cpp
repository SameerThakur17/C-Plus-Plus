#include <iostream>
using namespace std;

int main()
{
    int cupsOrdered;
    float price, total, discount;
    cout << "Enter the number of cups you have ordered." << endl;
    cin >> cupsOrdered;
    cout << "Enter the price for each cup." << endl;
    cin >> price;
    if (cupsOrdered > 10)
    {
        discount = 0.10;
        if (cupsOrdered > 20)
        {
            discount = 0.20;
        }
    }
    else
    {
        discount = 0;
    }

    total = price * cupsOrdered;
    // total = total - total * discount;
    total -= total * discount;

    cout << "Your Bill is :" << total;
    return 0;
}