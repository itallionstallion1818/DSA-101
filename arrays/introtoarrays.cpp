#include <iostream>
using namespace std;

int main()
{

    // DECLARATION OF AN ARRAY
    int arr[10] = {12, 1, 14, 54, 66, 100, 485, 10000, 99, 10};

    // INITIALISATION OF AN ARRAY
    int arr1[5] = {0};

    int arr2[3] = {1, 2, 3};

    int arr3[3] = {1, 2};
    // TAKING INPUT FOR AN ARRAY

    // for (int i = 0; i < 10; i++)
    // {
    //     cout << "TAKING INPUT FOR INDEX" << i << ": ";
    //     cin >> arr[i];
    // }

    // ITERATING OVER THE ARRAY
    // for (int i = 0; i < 10; i++)
    // {
    //     // cout << "TAKING INPUT FOR INDEX" << i << ": ";
    //     cout << arr[i] << endl;
    // }
    // cout << "PRINTING REVERSE: " << endl;

    // PRINTING ELEMENTS IN REVERSE ORDER
    // for (int i = 9; i >= 0; i--)
    // {
    //     // cout << "TAKING INPUT FOR INDEX" << i << ": ";
    //     cout << arr[i] << endl;
    // }

    // SUM OF AN ARRAY
    // int sumofarrayelems = 0;
    // for (int i = 0; i < 10; i++)
    // {
    //     sumofarrayelems += arr[i];
    // }
    // cout << "THE SUM IS: " << sumofarrayelems;

    // COUNT EVEN AND ODD NUMBERS IN THE ARRAY
    // int even = 0;
    // int odd = 0;
    // for (int i = 0; i < 10; i++)
    // {
    //     if (arr[i] % 2 == 0)
    //     {
    //         even++;
    //     }
    //     else
    //     {
    //         odd++;
    //     }
    // }

    // cout << "EVEN: " << even << endl;
    // cout << "ODD: " << odd << endl;

    // COUNT POSITIVE NUMBERS IN THE ARRAY

    // MAX AND MIN
    // int a[] = {12, 111, 21, 9, 8, 7};
    // int maxvalue = a[0];
    // int minvalue = a[0];
    // for (int i = 1; i < 6; i++)
    // {
    //     if (a[i] > maxvalue)
    //     {
    //         maxvalue = a[i];
    //     }
    //     if (a[i] < minvalue)
    //     {
    //         minvalue = a[i];
    //     }
    // }

    // cout << "THE MAXIMUM IS: " << maxvalue << endl;
    // cout << "THE MINIMUM IS: " << minvalue << endl;

    // AVERAGE OF THE ARRAY

    // SECOND LARGEST ELEMENT

    // int arrtest[7] = {12, 111, 73, 8, 9, 10, 111};
    // int largest = INT_MIN;
    // int secondlargest = INT_MIN;

    // for (int i = 0; i < 7; i++)
    // {
    //     if (arrtest[i] > largest)
    //     {
    //         secondlargest = largest;
    //         largest = arrtest[i];
    //     }
    //     else if (arrtest[i] > secondlargest && arrtest[i] != largest)
    //     {
    //         secondlargest = arrtest[i];
    //     }
    // }
    // cout << "LARGEST: " << largest << endl;
    // cout << "2nd LARGEST: " << secondlargest << endl;

    // cout << "Size of the entire array: " << sizeof(arrtest) << endl;
    // cout << "Length of the entire array: " << sizeof(arrtest) / sizeof(int);
    // // COUNT EVEN AND ODD

    // LINEAR SEARCH ALGORITHM

    int arrls[] = {21, 44, 12, 1, 0, 9, 443, 212};

    int n = sizeof(arrls) / sizeof(arrls[0]);

    int target;
    cout << "ENTER THE TARGET: ";
    cin >> target;
    // cout << endl;
    int ans = -1;
    for (int i = 0; i < n; i++)
    {

        if (arrls[i] == target)
        {
            ans = i;
            break;
        }
    }
    cout << "ANSWER:" << ans;

    int arrq[] = {12, 7, 42, 55, 7, 77, 7, 0, 9, 7, 100, 999};

    return 0;
}