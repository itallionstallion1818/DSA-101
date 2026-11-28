#include <iostream>
using namespace std;

// A prime number is greater than 1 and has no positive divisors other than
// 1 and itself. Values below 2 are therefore not prime.
bool isPrime(int n)
{
    if (n < 2)
        return false;

    // Test possible divisors starting at 2. We only need to go as far as
    // the square root: any larger factor would have a matching smaller one.
    // Writing i <= n / i avoids overflowing i * i for large integer inputs.
    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

int main()
{
    // Try changing this value to test a prime, a composite number, or a value
    // less than 2 (for example, 1).
    int number = 29;
    cout << number << (isPrime(number) ? " is prime\n" : " is not prime\n");
    return 0;
}
