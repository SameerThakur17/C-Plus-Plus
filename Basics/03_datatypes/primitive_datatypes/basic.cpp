#include <iostream>
using namespace std;

int main()
{
    int devKeDost = 10;
    float devKiHeight = 5.8;
    double devKiSalary = 3500.7878;
    char devKaCharacter = 'A';
    bool devKiSaheli = 0;

    // cout << devKeDost << endl; // 10
    // cout << devKiHeight << endl; // 5.8
    // cout << devKiSalary << endl; //3500.7878
    // cout << devKaCharacter << endl; // 'A'
    // cout << devKiSaheli << endl; // 0

    // *Dev ke dosto ke sath gadbadi (int)

    // ? int variable with character value - take the ASCII value
    devKeDost = 'B';
    // cout << devKeDost << endl; // ASCII code - 66
    devKeDost = 'BB';
    // cout << devKeDost << endl; // Garbage Value
    // ? int variable with float and double value - removes the precision value
    devKeDost = 56.789;
    // cout << devKeDost << endl; // 56
    devKeDost = 56.999987876;
    // cout << devKeDost << endl; // 56

    // ? int variable with boolean value - takes truth value as 1 and false as 0
    devKeDost = false;
    // cout << devKeDost << endl; // 0
    devKeDost = true;
    // cout << devKeDost << endl; // 1

    // *Dev ki height ke sath gadbadi (float)
    // ? float variable with int value
    devKiHeight = 7689;
    // cout << devKiHeight << endl;
    devKiHeight = 17878;
    // cout << devKiHeight << endl;

    // ? float variable with double value - round off to float precision
    devKiHeight = 89.345678767;
    // cout << devKiHeight << endl; // 89.3457

    // ? float variable with character value - take the ASCII value
    devKiHeight = 'C';
    // cout << devKiHeight << endl; // ASCII value - 67
    devKiHeight = 'CC';
    // cout << devKiHeight << endl; // Garbage

    // ? float variable with boolean value - takes truth value as 1 and false as 0
    devKiHeight = true;
    // cout << devKiHeight << endl; // 1
    devKiHeight = false;
    // cout << devKiHeight << endl; // 0

    // *Dev ke character ke sath gadbadi (char)
    // ? char variable with int value - converts to corresponding ASCII character else wraps around (mod 256)
    devKaCharacter = 99;
    // cout << devKaCharacter << endl;
    devKaCharacter = 76;
    // cout << devKaCharacter << endl;

    // ? char variable with float value - truncate decimal, converts to corresponding ASCII character else wraps around (mod 256)
    devKaCharacter = 99.89;
    // cout << devKaCharacter << endl;
    devKaCharacter = 769.78;
    // cout << devKaCharacter << endl;

    // ? char variable with double value - truncate decimal, converts to corresponding ASCII character else wraps around (mod 256)
    devKaCharacter = 99.898900;
    // cout << devKaCharacter << endl;
    devKaCharacter = 769.785646;
    // cout << devKaCharacter << endl;

    // ? char variable with boolean value
    devKaCharacter = true;
    // cout << devKaCharacter << endl;
    devKaCharacter = false;
    // cout << devKaCharacter << endl;
    return 0;
}