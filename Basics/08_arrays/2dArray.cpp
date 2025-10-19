#include <iostream>
using namespace std;

int main()
{
    int chaiSales[3][7] = {
        {10, 20, 30, 40, 50, 60, 70},
        {15, 25, 35, 45, 50, 60, 70},
        {10, 20, 30, 40, 55, 65, 75}};

    for (int i = 0; i < 3; i++)
    {
        cout << "Chai sales for shop " << i + 1 << endl;
        for (int j = 0; j < 7; j++)
        {
            cout << "Sales for day " << j + 1 << " " << chaiSales[i][j] << " cups " << endl;
        }
        cout << "\n";
    }

    return 0;
}