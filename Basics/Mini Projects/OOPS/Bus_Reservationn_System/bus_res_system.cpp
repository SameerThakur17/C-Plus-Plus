#include <iostream>
using namespace std;
class Bus
{
private:
    string busNumber;
    int totalSeats;
    int bookedSeats;

public:
    void displayBusDetails()
    {
        cout << "Bus Number : " << busNumber << endl;
        cout << "Total Seats : " << totalSeats << endl;
    }
    Bus(string busNo, int totalNoOfSeats, int bookedNoOfSeats)
    {
        busNumber = busNo;
        totalSeats = totalNoOfSeats;
        bookedSeats = bookedNoOfSeats;
    }
    void showAvailableSeats()
    {
        cout << "Number of Seats Available " << totalSeats - bookedSeats << endl;
    }

    void bookSeat()
    {

        int seatsToBook;
        cout << "Enter the number of seats you want to book" << endl;
        cin >> seatsToBook;
        if (totalSeats == bookedSeats)
        {
            bookedSeats += seatsToBook;
            cout << "Booking Successful, Thank You !" << endl;
        }
        else if ((seatsToBook <= totalSeats - bookedSeats) && (seatsToBook > 0))
        {
            cout << "Sorry, No Seats are available" << endl;
        }
        else
        {
            cout << "Invalid Input" << endl;
        }
    }

    void cancelSeat()
    {
        int seatsToCancel;
        cout << "Enter the number of seats you want to cancel " << endl;
        cin >> seatsToCancel;

        if ((seatsToCancel > 0) && (seatsToCancel <= bookedSeats))
        {
            bookedSeats -= seatsToCancel;
            cout << "Cancellation Successfull, Thank You !" << endl;
        }
        else
        {
            cout << "Unable To Cancel Seats" << endl;
        }
    }
};

int main()
{
    Bus b1("35D", 100, 0);

    while (true)
    {
        cout << "<---Welcome to Bus Reservation System---> \n " << endl;
        cout << "--BUS DETAILS--" << endl;
        b1.displayBusDetails();
        cout
            << "1.Book Seat \n2.Cancel Seat \n3.Show Available Seats \n4.Exit " << endl;
        cout << "\n";
        int choice;
        cin >> choice;

        if (choice == 1)
        {
            b1.bookSeat();
            b1.showAvailableSeats();
        }
        else if (choice == 2)
        {
            b1.cancelSeat();
            b1.showAvailableSeats();
        }
        else if (choice == 3)
        {
            b1.showAvailableSeats();
        }
        else if (choice == 4)
        {
            break;
        }
        else
        {
            cout << "Invalid Choice" << endl;
        }
    }

    return 0;
}