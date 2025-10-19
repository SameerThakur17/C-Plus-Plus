#include <iostream>
#include <string>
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
    Contact contacts[numberOfContacts];

    for (int i = 0; i < numberOfContacts; i++)
    {
        cout << "Enter the name for " << i + 1 << " contact" << endl;
        getline(cin, contacts[i].name);
        cout << "Enter the phone number for " << i + 1 << " contact" << endl;
        getline(cin, contacts[i].phoneNumber);
    }

    while (true)
    {
        cout << "<---Contact Manager--->" << endl;
        cout << " 1. Show all contacts \n 2. Search contact \n 3. Delete contact \n 4. Exit \n " << endl;
        int choice;
        cin >> choice;
        cin.ignore();

        if (choice == 1)
        {
            for (int i = 0; i < numberOfContacts; i++)
            {
                cout << "<--Contact Information-->" << endl;
                cout << "Contact Name - " << contacts[i].name << endl;
                cout << "Contact Phone Number - " << contacts[i].phoneNumber << endl;
                cout << "\n";
            }
        }
        else if (choice == 2)
        {
            string contactToSearch;
            cout << "Enter the contact name to search" << endl;
            getline(cin, contactToSearch);
            int flag = 0;
            for (int i = 0; i < numberOfContacts; i++)
            {
                if (contacts[i].name == contactToSearch)
                {
                    flag = 1;
                    cout << "----Contact Found----" << endl;
                    cout << "<--Contact Information-->" << endl;
                    cout << "Contact Name - " << contacts[i].name << endl;
                    cout << "Contact Phone Number - " << contacts[i].phoneNumber << endl;
                    cout << "\n";
                    break;
                }
            }
            if (!flag)
            {
                cout << "---Contact Not Found---" << endl;
                cout << "\n";
            }
        }
        else if (choice == 3)
        {
            string contactToDelete;
            cout << "Enter the contact name you want to delete" << endl;
            getline(cin, contactToDelete);
            int j = -1;

            for (int i = 0; i < numberOfContacts; i++)
            {
                if (contacts[i].name == contactToDelete)
                {
                    cout << "----Contact Found----" << endl;
                    cout << "<--Contact Information-->" << endl;
                    cout << "Contact Name - " << contacts[i].name << endl;
                    cout << "Contact Phone Number - " << contacts[i].phoneNumber << endl;
                    j = i;
                    break;
                }
            }
            if (j != -1)
            {
                for (int i = j; i < numberOfContacts - 1; i++)
                {
                    contacts[i] = contacts[i + 1];
                }
                numberOfContacts--;
                cout << "Contact deleted successfully" << endl;
                cout << "\n";
            }
            else
            {
                cout << "Contact Not Found !" << endl;
                cout << "\n";
            }
        }
        else if (choice == 4)
        {
            exit(4);
        }

        else
        {
            cout << "Invalid Choice" << endl;
            cout << "\n";
        }
    }

    return 0;
}