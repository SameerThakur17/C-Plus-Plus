#include <iostream>
using namespace std;

int main()
{

    int marks[7] = {90, 91, 92, 87, 95, 85, 75};
    int totalSubjects = sizeof(marks) / sizeof(marks[0]);

    int sum = 0;
    for (int mark : marks)
    {
        sum += mark;
    }

    cout << "Total marks " << sum << endl;

    float avg = sum / totalSubjects;

    cout << "Average marks " << avg;
    return 0;
}