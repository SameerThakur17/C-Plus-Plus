#include <iostream>
using namespace std;

int main()
{
    int teaPacks;
    float pricePerPack;
    cout << "Enter the number of tea packs you want." << endl;
    cin >> teaPacks;
    cout << "Enter the price per bag." << endl;
    cin >> pricePerPack;

    float totalPrice = teaPacks * pricePerPack;
    totalPrice = totalPrice + totalPrice * 0.10;
    cout << "Total Price (tax included) : " << totalPrice;
    return 0;
}