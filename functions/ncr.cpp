#include <iostream>
#include <stdexcept>
using namespace std;

// Helper function used by nCr: calculate n! by multiplying each integer
// from 2 through n. Returning 1 for n == 0 makes the combination formula work.
long long factorial(int n)
{
    if (n < 0 || n > 20)
        throw out_of_range("factorial is defined here for values from 0 to 20");

    long long result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;

    return result;
}

// nCr counts the ways to choose r items from n items when order does not
// matter. The formula is n! / (r! * (n-r)!). This factorial-based version
// is limited to n <= 20 so all intermediate values fit in long long.
long long nCr(int n, int r)
{
    if (n < 0 || n > 20 || r < 0 || r > n)
        throw out_of_range("nCr requires 0 <= r <= n <= 20");

    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main()
{
    // There are 10 ways to choose 2 items from a set of 5.
    int n = 5;
    int r = 2;
    cout << n << "C" << r << " = " << nCr(n, r) << '\n';
    return 0;
}
