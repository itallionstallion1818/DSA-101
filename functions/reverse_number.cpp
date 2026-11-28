#include <iostream>
#include <limits>
#include <stdexcept>
using namespace std;

// Reverse the digits while keeping the original sign. For example, 120
// becomes 21 because leading zeroes in a number are not stored.
long long reverseNumber(long long n)
{
    long long reversed = 0;
    while (n != 0)
    {
        long long digit = n % 10; // Extract the rightmost digit (including its sign).

        // Check the next multiply-and-add before doing it. Without this guard,
        // reversing a very large input could overflow the signed result type.
        if (reversed > numeric_limits<long long>::max() / 10 ||
            (reversed == numeric_limits<long long>::max() / 10 &&
             digit > numeric_limits<long long>::max() % 10) ||
            reversed < numeric_limits<long long>::min() / 10 ||
            (reversed == numeric_limits<long long>::min() / 10 &&
             digit < numeric_limits<long long>::min() % 10))
        {
            throw overflow_error("reversed number does not fit in long long");
        }

        reversed = reversed * 10 + digit; // Shift left and append the digit.
        n /= 10;                          // Remove the digit from the input.
    }

    // If the input is zero, the loop is skipped and zero is returned.
    return reversed;
}

int main()
{
    // The minus sign is preserved; the digits 1, 2, 3, 4 become 4, 3, 2, 1.
    long long number = -12340;
    cout << "Reversed number: " << reverseNumber(number) << '\n';
    return 0;
}
