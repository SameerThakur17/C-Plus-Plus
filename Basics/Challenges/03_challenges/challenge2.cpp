#include <iostream>
using namespace std;

int main()
{
    int basePrice;
    cout << "Enter base price for the tea \n";
    cin >> basePrice;
    int roundedPrice = (float)(basePrice + basePrice * 0.10);
    cout << roundedPrice;
    return 0;
}