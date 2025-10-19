#include <iostream>
using namespace std;

int main()
{
    int subjects;
    cout << "Enter the number of subjects" << endl;
    cin >> subjects;
    float marks[subjects];
    for (int i = 0; i < subjects; i++)
    {
        cout << "Enter marks for subject " << i + 1 << " out of 100." << endl;
        cin >> marks[i];
    }
    float totalObtained = 0;
    for (int i = 0; i < subjects; i++)
    {
        totalObtained += marks[i];
    }
    float percentage;
    float totalMarks = subjects * 100;
    percentage = (totalObtained / totalMarks) * 100;

    cout << "Your Percentage " << percentage << endl;

    if (percentage >= 90 && percentage <= 100)
    {
        cout << "You Overall Grade is A+" << endl;
    }
    else if (percentage < 90 && percentage >= 80)
    {
        cout << "You Overall Grade is A" << endl;
    }
    else if (percentage < 80 && percentage >= 70)
    {
        cout << "You Overall Grade is B+" << endl;
    }
    else if (percentage < 70 && percentage >= 60)
    {
        cout << "You Overall Grade is B" << endl;
    }
    else if (percentage < 60 && percentage >= 50)
    {
        cout << "You Overall Grade is C+" << endl;
    }
    else if (percentage < 50 && percentage >= 40)
    {
        cout << "You Overall Grade is C" << endl;
    }
    else if (percentage < 40 && percentage >= 30)
    {
        cout << "You Overall Grade is D" << endl;
    }
    else
    {
        cout << "You Overall Grade is F" << endl;
    }

    return 0;
}