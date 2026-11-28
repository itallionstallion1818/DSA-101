#include <iostream>
using namespace std;

// Return the sum of the decimal digits of n. Negative numbers are accepted;
// their minus sign is ignored (for example, -482 has digit sum 14).
int sumOfDigits(int n)
{
    // Base case: a one-digit number contributes its absolute digit.
    if (n > -10 && n < 10)
        return (n < 0) ? -n : n;

    int lastDigit = n % 10; // Remainder extracts the rightmost digit.
    if (lastDigit < 0)
        lastDigit = -lastDigit;

    // Divide by 10 to remove the digit, then add it to the remaining sum.
    return lastDigit + sumOfDigits(n / 10);
}

int main()
{
    // The recursive calls process the digits 2, 8, and 4, then add them.
    int number = 482;
    cout << "Sum of digits: " << sumOfDigits(number) << '\n';
    return 0;
}
