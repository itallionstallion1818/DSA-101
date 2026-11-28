#include <iostream>
#include <stdexcept>
using namespace std;

// The factorial of n (written n!) is the product 1 * 2 * ... * n.
// The loop starts at 2 because multiplying by 1 changes nothing; result
// starts at 1 so that factorial(0) correctly returns 1.
// A signed long long can hold factorials only through 20!.
long long factorial(int n)
{
    if (n < 0 || n > 20)
        throw out_of_range("factorial is defined here for values from 0 to 20");

    long long result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;

    return result;
}

int main()
{
    // 5! is 1 * 2 * 3 * 4 * 5, which equals 120.
    int number = 5;
    cout << number << "! = " << factorial(number) << '\n';
    return 0;
}
