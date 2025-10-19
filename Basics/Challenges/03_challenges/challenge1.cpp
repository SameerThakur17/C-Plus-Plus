#include <iostream>
#include <string>
using namespace std;

int main()
{
    string typeOfTea = "Elaichi Tea";
    float pricePerKg = 49.50;
    char teaRating = 'A';

    cout << "The best tea \"Elaichi Tea\" \n";

    cout
        << typeOfTea << " costs " << pricePerKg << " per kg and is rated as " << teaRating << ".";

    return 0;
}