#include <iostream>
using namespace std;

class Contact
{
public:
    string name;
    string phoneNumber;
};

int main()
{
    int numberOfContacts;
    cout << "Enter the number of contacts you want to store : " << endl;
    cin >> numberOfContacts;
    cin.ignore();

    Contact *ptr = new Contact[numberOfContacts];

    for (int i = 0; i < numberOfContacts; i++)
    {
        cout << "Enter Contact Details for contact " << i + 1 << endl;
        cout << "Name : ";
        getline(cin, ptr[i].name);
        cout << "Phone Number : ";
        getline(cin, ptr[i].phoneNumber);
    }

    while (true)
    {
        cout << "<<----Welcome To Contacts Manager---->>" << endl;
        cout << " 1. Show all contacts \n 2. Search contact \n 3. Delete contact \n 4. Exit \n " << endl;
        int choice;
        cin >> choice;
        cin.ignore();

        if (choice == 1)
        {
            for (int i = 0; i < numberOfContacts; i++)
            {
                cout << "<---Contact Details--->" << endl;
                cout << "Name - " << ptr[i].name << endl;
                cout << "Phone Number -" << ptr[i].phoneNumber;
                cout << "\n";
            }
            cout << "\n";
        }
        else if (choice == 2)
        {
            string contactToSearch;
            cout << "Enter the Contact Name you want to search" << endl;
            getline(cin, contactToSearch);
            int flag = 0;
            for (int i = 0; i < numberOfContacts; i++)
            {
                if (ptr[i].name == contactToSearch)
                {
                    flag = 1;
                    cout << "### - Contact Found - ###" << endl;
                    cout << "<---Contact Details--->" << endl;
                    cout << "Name - " << ptr[i].name << endl;
                    cout << "Phone Number -" << ptr[i].phoneNumber;
                    cout << "\n";
                    break;
                }
            }
            if (!flag)
            {
                cout << "### - Contact Not Found - ###" << endl;
            }
        }
        else if (choice == 3)
        {
            string contactToDelete;
            cout << "Enter the Contact Name you want to delete" << endl;
            getline(cin, contactToDelete);
            int j = -1;
            for (int i = 0; i < numberOfContacts; i++)
            {
                if (ptr[i].name == contactToDelete)
                {
                    cout << "### - Contact Found - ###" << endl;
                    cout << "<---Contact Details--->" << endl;
                    cout << "Name - " << ptr[i].name << endl;
                    cout << "Phone Number -" << ptr[i].phoneNumber;
                    cout << "\n";
                    j = i;
                    break;
                }
            }
            if (j != -1)
            {
                for (int i = j; i < numberOfContacts - 1; i++)
                {
                    ptr[i] = ptr[i + 1];
                }
                numberOfContacts--;
                cout << "Contact Deleted Successfully" << endl;
                cout << "\n";
            }
            else
            {
                cout << "Contact Not Found" << endl;
                cout << "\n";
            }
        }
        else if (choice == 4)
        {
            break;
        }
        else
        {
            cout << "Invalid Choice" << endl;
            cout << "\n";
        }
    }
    delete[] ptr;
    ptr = nullptr;
    return 0;
}