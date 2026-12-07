#include <iostream>
using namespace std;

int reverse(int n)
{

    if (n == 0)
    {
        return 0;
    }

    cout << n << endl;
    return reverse(n / 10) * 10 + n % 10;
}

int reverseop(int n, int rev = 0)
{
    if (n == 0)
    {
        return rev;
    }
    return reverseop(n / 10, rev * 10 + n % 10);
}

int main()
{
    int n = 123;
    cout << reverseop(123);

    return 0;
}