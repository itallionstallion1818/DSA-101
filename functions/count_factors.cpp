#include <iostream>
using namespace std;

// Count the positive factors of n. A factor divides n with no remainder.
// For non-positive inputs this function returns 0, since this example counts
// positive factors of positive integers.
int countFactors(int n)
{
    if (n <= 0)
        return 0;

    int count = 0;

    // Factors appear in pairs: when i divides n, n / i is another factor.
    // Only check up to sqrt(n), using division to avoid overflowing i * i.
    for (int i = 1; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            count++; // Count i.

            // For a perfect square, i and n / i are the same factor, so
            // count that middle factor only once.
            if (i != n / i)
                count++;
        }
    }

    return count;
}

int main()
{
    // 36 has the factor pairs (1, 36), (2, 18), (3, 12), (4, 9),
    // and the square-root factor 6, for a total of 9 factors.
    int number = 36;
    cout << "Number of factors of " << number << ": " << countFactors(number) << '\n';
    return 0;
}
