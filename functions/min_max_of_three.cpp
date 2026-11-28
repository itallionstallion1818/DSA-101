#include <iostream>
using namespace std;

// First compare a and b, then compare their smaller value with c.
// This needs only two comparisons and works even when values are equal.
int minOfThree(int a, int b, int c)
{
    int smallest = (a < b) ? a : b;
    return (smallest < c) ? smallest : c;
}

// Use the same pair-by-pair approach, keeping the larger value at each step.
int maxOfThree(int a, int b, int c)
{
    int largest = (a > b) ? a : b;
    return (largest > c) ? largest : c;
}

int main()
{
    // Both functions receive the same three values to demonstrate the two
    // possible comparisons: the smallest is 3 and the largest is 14.
    int a = 14;
    int b = 3;
    int c = 9;
    cout << "Minimum: " << minOfThree(a, b, c) << '\n';
    cout << "Maximum: " << maxOfThree(a, b, c) << '\n';
    return 0;
}
