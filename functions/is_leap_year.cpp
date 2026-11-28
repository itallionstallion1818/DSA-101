#include <iostream>
using namespace std;

// Return true for a leap year and false otherwise.
// Years divisible by 4 are leap years, except century years (divisible by 100).
// A century year is a leap year again only when it is divisible by 400.
bool isLeapYear(int y)
{
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int main()
{
    // 2024 is divisible by 4 and is not a century year, so it is a leap year.
    int year = 2024;
    cout << year << (isLeapYear(year) ? " is a leap year\n" : " is not a leap year\n");
    return 0;
}
