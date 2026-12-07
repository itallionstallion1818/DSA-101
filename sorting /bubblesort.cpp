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
Bubble Sort:
Repeatedly compare adjacent elements and swap them if they are in the wrong
order. After each pass, the largest unsorted element moves to the end.

Dry run for {7, 1, 4, 2}:
Initial: 7, 1, 4, 2
Pass 1:  1, 4, 2, 7
Pass 2:  1, 2, 4, 7
Pass 3:  1, 2, 4, 7
Final:   1, 2, 4, 7
*/

// Unoptimised approach: always completes n passes.
void bubbleSortUnoptimised(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << "Pass " << i + 1 << ": comparing "
                 << arr[j] << " and " << arr[j + 1] << endl;

            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }

        cout << "After pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

// Optimised approach: stop early if a pass makes no swaps.
void bubbleSortOptimised(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++)
        {
            cout << "Pass " << i + 1 << ": comparing "
                 << arr[j] << " and " << arr[j + 1] << endl;

            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        cout << "After pass " << i + 1 << ": ";
        printArray(arr, n);

        // The array is already sorted, so no more passes are needed.
        if (!swapped)
        {
            break;
        }
    }
}

int main()
{
    int unoptimisedArr[] = {7, 1, 4, 2};
    int optimisedArr[] = {7, 1, 4, 2};
    int n = sizeof(unoptimisedArr) / sizeof(unoptimisedArr[0]);

    cout << "Initial array: ";
    printArray(unoptimisedArr, n);

    cout << "\nUnoptimised Bubble Sort\n";
    bubbleSortUnoptimised(unoptimisedArr, n);
    cout << "Sorted array: ";
    printArray(unoptimisedArr, n);

    cout << "\nOptimised Bubble Sort\n";
    bubbleSortOptimised(optimisedArr, n);
    cout << "Sorted array: ";
    printArray(optimisedArr, n);

    cout << "\nDry run (initial -> final): {7, 1, 4, 2} -> {1, 2, 4, 7}" << endl;
    return 0;
}