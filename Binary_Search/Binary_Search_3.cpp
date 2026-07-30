#include <iostream>
using namespace std;

int FirstOccurance(int arr[], int n, int key) {

    int start = 0, end = n - 1;
    int ans = -1;

    while (start <= end) {

        int mid = start + (end - start) / 2;

        if (arr[mid] == key) {
            ans = mid;
            end = mid - 1;
        }
        else if (key > arr[mid]) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    return ans;
}

int LastOccurance(int arr[], int n, int key) {

    int start = 0, end = n - 1;
    int ans = -1;

    while (start <= end) {

        int mid = start + (end - start) / 2;

        if (arr[mid] == key) {
            ans = mid;
            start = mid + 1;
        }
        else if (key > arr[mid]) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    return ans;
}

//so this is basically finding the first and last Occurances and then doing this (last - first + 1)

int TotalOccurances(int arr[], int n, int key) {

    int first = FirstOccurance(arr, n, key);

    // Key not present
    if (first == -1)
        return 0;

    int last = LastOccurance(arr, n, key);

    return (last - first + 1);
}

int main() {

    int arr[9] = {1,2,3,3,3,3,3,3,5};

    cout << "Total Occurrences of 3 = "
         << TotalOccurances(arr, 9, 3);

    return 0;
}