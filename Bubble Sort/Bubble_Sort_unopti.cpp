#include <iostream>
using namespace std;

// In Bubble Sort, we have multiple rounds where we compare
// and swap adjacent elements.
//
// In the ith round, the ith largest element reaches
// its correct position at the end of the array.

/*
    Bubble Sort Example

    Given Array:
    [5, 3, 8, 4, 2]

    Round 1:
    5>3 Swap  -> [3, 5, 8, 4, 2]
    8>4 Swap  -> [3, 5, 4, 8, 2]
    8>2 Swap  -> [3, 5, 4, 2, 8]

    Round 2:
    5>4 Swap  -> [3, 4, 5, 2, 8]
    5>2 Swap  -> [3, 4, 2, 5, 8]

    Round 3:
    4>2 Swap  -> [3, 2, 4, 5, 8]

    Round 4:
    3>2 Swap  -> [2, 3, 4, 5, 8]

    Sorted Array:
    [2, 3, 4, 5, 8]

    Note:
    - After each round, the largest unsorted element
      moves to its correct position.
    - Total Rounds = n - 1
*/

void bubbleSort(int arr[], int n)
{
    // Round 1 to n-1
    for (int i = 1; i < n; i++)
    {
        // Compare adjacent elements
        for (int j = 0; j < n - i; j++) // Only n-1 rounds are needed because after that,
                                        // the last remaining element is automatically in its correct position.
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main()
{
    int arr[] = {5, 3, 8, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    bubbleSort(arr, n);

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}