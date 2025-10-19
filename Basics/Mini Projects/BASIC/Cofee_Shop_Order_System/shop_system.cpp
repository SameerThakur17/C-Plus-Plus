#include <iostream>
using namespace std;

int main()
{
    int choice, quantity;
    float total, price;
    cout << " Welcome to Dev Ki Tapri" << endl;
    cout << "1.  Prem Chai - Rs.80" << endl;
    cout << "2.  Gam Chai - Rs.50" << endl;
    cout << "3.  Special Amrit Chai - Rs.100 " << endl;

    cout << "Aap kya pina chahenge ?" << endl;
    cin >> choice;
    switch (choice)
    {
    case 1:
        cout << "Paise bachane ke kis janjaal me ho, Kisi mohaterma ke prem jaal me ho." << endl;
        cout << "Prem Chai ke Kitne cup ? " << endl;
        cin >> quantity;
        price = 80;
        break;
    case 2:
        cout << "Dukh to kaafi hai jivan me aaj kuch iske sivaay ho jaye, Aisa kre aaj ek ek cup Gam chai ho jaye." << endl;
        cout << "Gam Chai ke Kitne cup ?" << endl;
        cin >> quantity;
        price = 50;
        break;
    case 3:
        cout << "Log to jaate hai prayaag, Dekho nahayega kon, Application to hai bahut dekho amrit paayega kon." << endl;
        cout << "Amrit Chai ke Kitne Cup ?" << endl;
        cin >> quantity;
        price = 100;
        break;
    default:
        cout << "Focus kahi aur hai, Lagte ho pareshaan se, Type kro meri jaan wo bhi thoda dhayan se." << endl;
        exit(0);
    }

    total = price * quantity;
    if (total >= 300)
    {
        total -= total * 0.10;
    }
    cout << "Kharcha krte ho soch kr, Lagta kisi kanjoos ne chua hai, Itna pine k baad bhi apka bill " << total << " rupee hua hai." << endl;

    return 0;
}