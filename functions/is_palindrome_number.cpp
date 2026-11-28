#include <iostream>
using namespace std;

// A palindrome number reads the same from left to right and right to left,
// such as 121. Negative numbers are not considered palindromes here.
bool isPalindromeNumber(int n)
{
    if (n < 0)
        return false;

    int original = n; // Keep the input so we can compare it after reversing.
    long long reversed = 0;
    while (n > 0)
    {
        int lastDigit = n % 10;            // Extract the rightmost digit.
        reversed = reversed * 10 + lastDigit; // Shift existing digits left, then append.
        n /= 10;                            // Remove the digit we just used.
    }

    // The loop also handles zero: its reversed value is still zero.
    return original == reversed;
}

int main()
{
    // The reversed digits of 12321 are 12321, so the comparison is true.
    int number = 12321;
    cout << number
         << (isPalindromeNumber(number) ? " is a palindrome\n" : " is not a palindrome\n");
    return 0;
}
