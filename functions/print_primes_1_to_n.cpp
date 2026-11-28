#include <iostream>
#include <vector>
using namespace std;

// Print every prime from 2 through n using the Sieve of Eratosthenes.
void printPrimesUpTo(int n)
{
    if (n < 2)
    {
        cout << "There are no primes in this range.\n";
        return;
    }

    // Begin by treating every number as a possible prime. Index 0 and index 1
    // are not prime, so mark them false before crossing out composites.
    vector<bool> prime(static_cast<size_t>(n) + 1, true);
    prime[0] = false;
    prime[1] = false;

    // For each still-unmarked number p, mark its multiples as composite.
    // Start at p*p: smaller multiples were already handled by smaller factors.
    // The widened multiple variable prevents overflow during the increment.
    for (int p = 2; p <= n / p; p++)
    {
        if (prime[p])
        {
            for (long long multiple = 1LL * p * p; multiple <= n; multiple += p)
                prime[static_cast<size_t>(multiple)] = false;
        }
    }

    // Any number left marked is prime. Print in ascending order.
    cout << "Primes from 1 to " << n << ": ";
    for (int number = 2; number <= n; number++)
    {
        if (prime[number])
            cout << number << " ";
    }
    cout << '\n';
}

int main()
{
    // Change n to print all primes up to a different positive limit.
    int n = 50;
    printPrimesUpTo(n);
    return 0;
}
