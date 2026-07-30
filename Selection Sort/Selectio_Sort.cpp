#include <iostream>
using namespace std;

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        // Find the index of the smallest element
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }

        // Place the smallest element at its correct position
        swap(arr[i], arr[minIndex]);
    }
}

int main() {

//what is selection sort - in this we run multiple rounds of run and then in each round we pickup the smallest element
//and we bring that smallest element to the first position

//so we take the first index of the array as the smallest one and then we compare the smallest index to the whole array and
//swap it with the smallest one in the array if it exsits

//for example if we have array = |64 | 25 | 12 | 22 | 11| so here we take 64 as the smallest (assume) and then compare to swap
// after this when we have |11 | 25 | 12 | 22 | 64| we will take index of 25 as the smallest and compare the remaining array again

    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    selectionSort(arr, n);

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}