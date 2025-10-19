#include <iostream>
#include <string>
using namespace std;

int main()
{
    string favoriteTea;
    cout << "What is your favourite tea?" << endl;
    getline(cin, favoriteTea);
    int noOfcups;
    cout << "How many cups of tea you want ?" << endl;
    cin >> noOfcups;

    cout << "Your " << noOfcups << " cups of " << favoriteTea << " are ready." << endl;
    return 0;
}