#include <iostream>
#include <stdexcept>
using namespace std;

// Recursively calculate n! = n * (n - 1) * ... * 1.
// The base case returns 1 for both 0! and 1!, stopping the recursion.
// This implementation uses long long, which can store factorials through 20!.
long long factorial(int n)
{
    if (n < 0 || n > 20)
        throw out_of_range("factorial is defined here for values from 0 to 20");

    if (n == 0 || n == 1)
        return 1;

    // Each call reduces n, so it eventually reaches the base case.
    return n * factorial(n - 1);
}

int main()
{
    // factorial(5) becomes 5 * factorial(4), continuing until factorial(1).
    int number = 5;
    cout << number << "! = " << factorial(number) << '\n';
    return 0;
}
