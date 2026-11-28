#include <iostream>
using namespace std;

// Compare the two inputs and return whichever value is greater.
// If they are equal, returning either one gives the correct maximum.
int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    // The function can be reused with any pair of integer values.
    int a = 12;
    int b = 8;
    cout << "Maximum: " << max(a, b) << '\n';
    return 0;
}
