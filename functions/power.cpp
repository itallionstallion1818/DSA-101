#include <iostream>
using namespace std;

// Calculate base raised to exp by multiplying the base exp times.
// A negative exponent means the reciprocal: base^(-k) = 1 / base^k.
// For a negative exponent, base must not be zero.
// Using a wider integer for the loop counter safely handles INT_MIN when
// converting a negative exponent to its positive magnitude.
double power(double base, int exp)
{
    long long remaining = exp;
    bool negativeExponent = remaining < 0;
    if (negativeExponent)
        remaining = -remaining;

    double result = 1.0;
    while (remaining > 0)
    {
        result *= base; // One multiplication for each unit of the exponent.
        remaining--;
    }

    // An exponent of zero leaves result at 1, including when base is zero.
    return negativeExponent ? 1.0 / result : result;
}

int main()
{
    // This example multiplies 2 by itself five times: 2 * 2 * 2 * 2 * 2.
    double base = 2.0;
    int exponent = 5;
    cout << base << "^" << exponent << " = " << power(base, exponent) << '\n';
    return 0;
}
