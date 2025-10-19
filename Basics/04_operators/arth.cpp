#include <iostream>
using namespace std;

int main()
{
    int cups;
    float pricePerCup, totalprice, discountedPrice;
    cout << "Enter the total number of cups you want." << endl;
    cin >> cups;
    cout << "Enter the price per cup." << endl;
    cin >> pricePerCup;

    totalprice = pricePerCup * cups;

    if (totalprice > 100)
    {
        discountedPrice = totalprice - (totalprice * 0.05);
        cout << "Your bill after discount is " << discountedPrice;
    }
    else
    {
        cout << "Your Bill " << totalprice;
    }
    return 0;
}