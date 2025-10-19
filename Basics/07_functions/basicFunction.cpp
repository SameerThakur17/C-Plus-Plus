#include <iostream>
#include <string>
using namespace std;

int yourAge(int);

void helloBoss()
{
    cout << "Hello Boss" << endl;
}

void helloToName(string name)
{
    cout << "Hello " << name << endl;
}
int getTemeperature(int temp)
{
    return temp;
}
int main()
{
    helloBoss();
    helloToName("Shivanshi");
    int temperature = getTemeperature(10);
    cout << temperature << endl;
    cout << yourAge(23) << endl;
    return 0;
}

int yourAge(int age)
{
    return age;
}