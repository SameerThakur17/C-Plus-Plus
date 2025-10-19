#include <iostream>
using namespace std;

int main()
{
    int carRatePerHour = 50;
    int bikeRatePerHour = 20;
    int choice, numberOfHours;
    float totalFee;

    cout << "<--Welcome To Shivanshi Parking House-->" << endl;
    cout << "What kind of vehicle you want to park?" << endl;
    cout << "Enter 1 for Car" << endl;
    cout << "Enter 2 for Bike" << endl;
    cin >> choice;
    switch (choice)
    {
    case 1:
        cout << "Total number of hours the vehicle was parked ?" << endl;
        cin >> numberOfHours;
        totalFee = carRatePerHour * numberOfHours;
        break;
    case 2:
        cout << "Total number of hours the vehicle was parked ?" << endl;
        ;
        cin >> numberOfHours;
        totalFee = bikeRatePerHour * numberOfHours;
        break;

    default:
        cout << "Invalid Vehicle Type" << endl;
        return 0;
    }
    if (numberOfHours > 5)
    {
        totalFee -= totalFee * 0.10;
    }

    cout << "Your Total Fee is Rs." << totalFee << endl;
}