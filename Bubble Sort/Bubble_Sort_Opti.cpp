// Optimized Bubble Sort
//
// Why optimize?
// In the unoptimized version, even if the array becomes sorted before
// completing all (n-1) rounds, the algorithm still continues checking.
//
// To avoid unnecessary rounds, we use a boolean variable 'swapped'.
// If no swaps occur in a round, it means the array is already sorted,
// so we stop the algorithm immediately using break.
//
// This improves the Best Case Time Complexity from O(n²) to O(n).

#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n)
{
    // Round 1 to n-1
    for (int i = 1; i < n; i++)
    {
        bool swapped = false;

        // Compare adjacent elements
        for (int j = 0; j < n - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        // If no swap happened, array is already sorted
        if (swapped == false)
        {
            break;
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

/*
Example (Already Sorted Array)

Original:
[1, 2, 3, 4, 5]

Round 1:
No swaps occur.

Since swapped == false,
the array is already sorted,
so the algorithm stops immediately.

Time Complexity:
Best    : O(n)
Average : O(n²)
Worst   : O(n²)

Space Complexity:
O(1)

Stable: Yes
*/