#include <iostream>
using namespace std;

// Count decimal digits by repeatedly removing the last digit with / 10.
// The do-while loop is intentional: it runs once for zero, which has one digit.
// A negative sign is not counted as a digit because division works on its value.
int countDigits(long long n)
{
    int count = 0;
    do
    {
        count++; // We have processed one digit.
        n /= 10; // Remove that digit and continue with the remaining value.
    } while (n != 0);

    return count;
}

int main()
{
    // The digits in -5082 are 5, 0, 8, and 2; the sign is ignored.
    long long number = -5082;
    cout << "Number of digits: " << countDigits(number) << '\n';
    return 0;
}
