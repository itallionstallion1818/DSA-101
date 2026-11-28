#include <iostream>
using namespace std;

// Print the numbers from 1 through n.
void printIncreasing(int n)
{
    if (n <= 0)
        return; // Base case: there are no positive numbers to print.

    printIncreasing(n - 1); // Print all smaller values first.
    cout << n << " ";       // Print n while the calls return.
}

// Print the numbers from n down to 1.
void printDecreasing(int n)
{
    if (n <= 0)
        return; // Stop after reaching zero.

    cout << n << " ";       // Print n before making the smaller call.
    printDecreasing(n - 1); // Continue counting down recursively.
}

int main()
{
    int n = 5;

    // The order of printing relative to the recursive call changes the output.
    cout << "1 to " << n << ": ";
    printIncreasing(n);
    cout << '\n';

    cout << n << " to 1: ";
    printDecreasing(n);
    cout << '\n';
    return 0;
}
