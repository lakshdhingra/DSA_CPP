#include <iostream>
using namespace std;

int peakIndex(int arr[], int n)
{
    int start = 0;
    int end = n - 1;

    while (start < end)
    {
        int mid = start + (end - start) / 2;

        if (arr[mid] < arr[mid + 1])
        {
            // We are on the increasing slope
            start = mid + 1;
        }
        else
        {
            // We are on the decreasing slope or at the peak
            end = mid;
        }
    }

    return start;
}
/*
Peak Index in Mountain Array

Logic:

Compare arr[mid] with arr[mid + 1].

1. If arr[mid] < arr[mid + 1]
   → We are on the increasing part of the mountain.
   → Peak is on the right.
   → start = mid + 1

2. Else (arr[mid] > arr[mid + 1])
   → We are on the decreasing part or at the peak.
   → Peak is at mid or on the left.
   → end = mid

Why end = mid and not mid - 1?
→ Because mid itself can be the peak, so we don't remove it.

When start == end,
that index is the Peak Index.
*/

int main()
{
    int arr[] = {1, 3, 5, 7, 6, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);  //size of the array divided by the size of an element in array gives total
    //number of elements

    cout << "Peak Index = " << peakIndex(arr, n);

    return 0;
}