#include <iostream>
using namespace std;

// Function to merge two sorted arrays
void merge(int arr1[], int n, int arr2[], int m, int arr3[]) {

    int i = 0, j = 0;
    int k = 0;

    // Compare elements from both arrays
    while (i < n && j < m) {

        if (arr1[i] < arr2[j]) {
            arr3[k] = arr1[i];
            k++;
            i++;
        }
        else {
            arr3[k] = arr2[j];
            k++;
            j++;
        }
    }

    // Copy remaining elements of first array
    while (i < n) {
        arr3[k] = arr1[i];
        k++;
        i++;
    }

    // Copy remaining elements of second array
    while (j < m) {
        arr3[k] = arr2[j];
        k++;
        j++;
    }
}

// Function to print the merged array
void print(int arr[], int n) {

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {

    int arr1[5] = {1, 3, 5, 7, 9};
    int arr2[3] = {2, 4, 6};

    int arr3[8] = {0};

    merge(arr1, 5, arr2, 3, arr3);

    cout << "Merged Array: ";
    print(arr3, 8);

    return 0;
}


//leetcode ques 81 thoda fiddeent hai