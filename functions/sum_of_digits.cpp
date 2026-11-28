#include <iostream>
using namespace std;

// Add the digits of an integer. The remainder operator (%) gives the final
// digit, and integer division by 10 removes it before the next loop iteration.
// Taking the digit's absolute value makes the result work for negative inputs.
int sumOfDigits(int n)
{
    int sum = 0;
    while (n != 0)
    {
        int digit = n % 10;
        sum += (digit < 0) ? -digit : digit;
        n /= 10; // Discard the digit that was just added.
    }

    return sum; // If n is 0, the loop is skipped and the sum is 0.
}

int main()
{
    // For -482, the sum is 4 + 8 + 2 = 14.
    int number = -482;
    cout << "Sum of digits: " << sumOfDigits(number) << '\n';
    return 0;
}
