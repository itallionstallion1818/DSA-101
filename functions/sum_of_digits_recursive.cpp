#include <iostream>
using namespace std;

// Recursive alternative to the loop-based digit sum. Each call handles the
// last digit and calls itself with the remaining digits (n / 10).
int sumOfDigitsRecursive(int n)
{
    // Base case: a one-digit number needs no further recursive calls.
    if (n > -10 && n < 10)
        return (n < 0) ? -n : n;

    int digit = n % 10; // The remainder is the current last digit.
    if (digit < 0)
        digit = -digit;

    // Add this digit to the sum of all digits in the shortened number.
    return digit + sumOfDigitsRecursive(n / 10);
}

int main()
{
    // The recursive calls process 2, then 8, then 4, and add them together.
    int number = 482;
    cout << "Sum of digits: " << sumOfDigitsRecursive(number) << '\n';
    return 0;
}
