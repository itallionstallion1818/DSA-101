#include <iostream>
using namespace std;

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        if (i < n - 1)
        {
            cout << ", ";
        }
    }
    cout << endl;
}

/*
Selection Sort:
In each pass, find the smallest element in the unsorted portion and place it
at the beginning of that portion.

Dry run for {4, 1, 3, 2, 0, 5}:
Initial: 4, 1, 3, 2, 0, 5
Pass 1:  0, 1, 3, 2, 4, 5
Pass 2:  0, 1, 3, 2, 4, 5
Pass 3:  0, 1, 2, 3, 4, 5
Pass 4:  0, 1, 2, 3, 4, 5
Pass 5:  0, 1, 2, 3, 4, 5
Final:   0, 1, 2, 3, 4, 5
*/

// Unoptimised approach: always swaps the current position with the minimum position.
void selectionSortUnoptimised(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minvalue = arr[i];
        int minpos = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < minvalue)
            {
                minvalue = arr[j];
                minpos = j;
            }
        }

        swap(arr[i], arr[minpos]);
        cout << "After pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

// Optimised approach: skip the swap if the minimum is already in position.
void selectionSortOptimised(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minvalue = arr[i];
        int minpos = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < minvalue)
            {
                minvalue = arr[j];
                minpos = j;
            }
        }

        if (minpos != i)
        {
            swap(arr[i], arr[minpos]);
        }

        cout << "After pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

int main()
{
    int unoptimisedArr[] = {4, 1, 3, 2, 0, 5};
    int optimisedArr[] = {4, 1, 3, 2, 0, 5};
    int n = sizeof(unoptimisedArr) / sizeof(unoptimisedArr[0]);

    cout << "Initial array: ";
    printArray(unoptimisedArr, n);

    cout << "\nUnoptimised Selection Sort\n";
    selectionSortUnoptimised(unoptimisedArr, n);
    cout << "Sorted array: ";
    printArray(unoptimisedArr, n);

    cout << "\nOptimised Selection Sort\n";
    selectionSortOptimised(optimisedArr, n);
    cout << "Sorted array: ";
    printArray(optimisedArr, n);

    cout << "\nDry run (initial -> final): "
         << "{4, 1, 3, 2, 0, 5} -> {0, 1, 2, 3, 4, 5}" << endl;
    return 0;
}