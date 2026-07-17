#include <iostream>
using namespace std;


//yeh toh  hogya for firstoccurance waale part ke liye which is leftside ko shift karna
int FirstOccurance(int arr[], int n, int key) {

    int start = 0, end = n - 1;
    int mid = start + (end - start) / 2;
    int ans = -1;

    while (start <= end) {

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

        mid = start + (end - start) / 2;
    }

    return ans;
}

int LastOccurance(int arr[], int n, int key) {

    int start = 0, end = n - 1;
    int mid = start + (end - start) / 2;
    int ans = -1;

    while (start <= end) {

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

        mid = start + (end - start) / 2;
    }

    return ans;
}



int main() {

    int even[9] = {1,2,3,3,3,3,3,3,5};

    cout << "First Occurance of 3 is "
         << FirstOccurance(even,9,3) << endl;


    cout << "Last Occurance of 3 is "<< LastOccurance(even,9,3)<<endl;

    return 0;
}