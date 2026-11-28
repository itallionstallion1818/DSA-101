#include <iostream>
#include <stdexcept>
#include <vector>
using namespace std;

// Memoized recursive helper. The Fibonacci definition is:
// F(0) = 0, F(1) = 1, and F(n) = F(n - 1) + F(n - 2).
long long fibonacciHelper(int n, vector<long long>& memo)
{
    if (n <= 1)
        return n; // Base cases stop the recursion.

    if (memo[n] != -1)
        return memo[n]; // Reuse a result already calculated for this n.

    // Save the result so each Fibonacci value is calculated only once.
    memo[n] = fibonacciHelper(n - 1, memo) + fibonacciHelper(n - 2, memo);
    return memo[n];
}

// Return the zero-indexed nth Fibonacci number: fibonacci(0) is 0.
// F(92) fits in a signed long long; larger values would overflow.
long long fibonacci(int n)
{
    if (n < 0 || n > 92)
        throw out_of_range("n must be between 0 and 92");

    vector<long long> memo(n + 1, -1);
    return fibonacciHelper(n, memo);
}

int main()
{
    // The sequence starts 0, 1, 1, 2, 3, 5, 8, 13; therefore F(7) is 13.
    int n = 7;
    cout << "F(" << n << ") = " << fibonacci(n) << '\n';
    return 0;
}
