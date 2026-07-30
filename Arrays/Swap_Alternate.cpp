#include <iostream>
using namespace std;

    void PrintArray(int arr[], int n) {
        for (int i =0; i<n; i++) {
            cout<<arr[i]<< " ";
        }cout<<endl;
    }

void swapalt(int arr[], int size) {

        for (int i=0; i<size;i+=2) {
            if (i+1 < size) {
                swap(arr[i], arr[i+1]); //we can also write this swap function manually or understand how it works above
            }
        }
    }


int main() {

    int even[8] = {1,2,3,4,5,6,7,8};
    int odd [5] = {1,2,3,4,5};

    swapalt(even,8);
    PrintArray(even,8);

    return 0;
}
