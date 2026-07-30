#include <iostream>
using namespace std;

/*

in insertion sort we assume first element as the sorted part and then we take the element form the unsorted part and then
compare it to the unsorted array and we shift the larger element to the right side adding it to the sorted part


Insertion Sort Example

Given Array:
[5, 3, 8, 4, 2]

Initially:
Sorted   : [5]
Unsorted : [3, 8, 4, 2]

--------------------------------

Round 1:
Key = 3

Sorted   : [5]
Unsorted : [3, 8, 4, 2]

5 > 3, so shift 5 to the right.
Insert 3 at its correct position.

Array:
[3, 5, 8, 4, 2]

Sorted   : [3, 5]
Unsorted : [8, 4, 2]

--------------------------------

Round 2:
Key = 8

Sorted   : [3, 5]
Unsorted : [8, 4, 2]

8 is already greater than 5.
No shifting required.

Array:
[3, 5, 8, 4, 2]

Sorted   : [3, 5, 8]
Unsorted : [4, 2]

--------------------------------

Round 3:
Key = 4

Sorted   : [3, 5, 8]
Unsorted : [4, 2]

8 > 4 -> Shift 8
5 > 4 -> Shift 5

Insert 4.

Array:
[3, 4, 5, 8, 2]

Sorted   : [3, 4, 5, 8]
Unsorted : [2]

--------------------------------

Round 4:
Key = 2

Sorted   : [3, 4, 5, 8]
Unsorted : [2]

8 > 2 -> Shift 8
5 > 2 -> Shift 5
4 > 2 -> Shift 4
3 > 2 -> Shift 3

Insert 2.

Array:
[2, 3, 4, 5, 8]

Sorted   : [2, 3, 4, 5, 8]
Unsorted : []

--------------------------------

Note:
- The first element is assumed to be sorted.
- In each round, one element (key) is picked from the unsorted part.
- Larger elements are shifted to the right.
- The key is inserted into its correct position.
- After every round, the sorted part grows by one element.
- Total Rounds = n - 1
*/

void insertionSort(int arr[], int n)
{
    // We assume the first element is already sorted
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        // Shift elements greater than key one position to the right
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        // Place the key at its correct position
        arr[j + 1] = key;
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

    insertionSort(arr, n);

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}

/*
Time Complexity:
Best Case    : O(n)
Average Case : O(n²)
Worst Case   : O(n²)

Space Complexity:
O(1)

Stable: Yes
*/