#include <iostream>
using namespace std;

// A prime is an integer greater than 1 with no divisors except 1 and itself.
bool isPrime(int n)
{
    if (n < 2)
        return false;

    // Handle the only even prime separately. Every other even number has 2
    // as a factor, so the loop below only needs to test odd candidates.
    if (n == 2)
        return true;
    if (n % 2 == 0)
        return false;

    // Factors come in pairs: if n = a * b, at least one of a or b is no
    // greater than sqrt(n). The division form avoids overflowing i * i.
    // Starting at 3 and increasing by 2 skips all even candidates.
    for (int i = 3; i <= n / i; i += 2)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

int main()
{
    // Try 2, an odd prime, an even composite, or a number below 2.
    int number = 97;
    cout << number << (isPrime(number) ? " is prime\n" : " is not prime\n");
    return 0;
}
