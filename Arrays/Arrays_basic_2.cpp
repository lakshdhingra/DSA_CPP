#include <iostream>
#include <climits>
using namespace std;

//---------------------------------------------------------
// Why do changes inside the function affect the original array?
// Arrays are passed by address, so changes made here
// affect the original array.
//---------------------------------------------------------
void update(int arr[], int size)
{
    arr[0] = 100;
}

//---------------------------------------------------------
// Function to find the maximum element
//---------------------------------------------------------
int getMax(int arr[], int size)
{
    int maximum = INT_MIN;

    for(int i = 0; i < size; i++)
    {
        if(arr[i] > maximum)
        {
            maximum = arr[i];
        }
    }

    return maximum;
}

//---------------------------------------------------------
// Function to find the minimum element
//---------------------------------------------------------
int getMin(int arr[], int size)
{
    int minimum = INT_MAX;

    for(int i = 0; i < size; i++)
    {
        if(arr[i] < minimum)
        {
            minimum = arr[i];
        }
    }

    return minimum;
}

//---------------------------------------------------------
// Linear Search Function
//---------------------------------------------------------
bool linearSearch(int arr[], int size, int key)
{
    for(int i = 0; i < size; i++)
    {
        if(arr[i] == key)
        {
            return true;
        }
    }

    return false;
}

int main()
{
    //=====================================================
    // Why do changes inside the function affect the array?
    //=====================================================

    int demo[5] = {10,20,30,40,50};

    update(demo,5);

    cout << "After update function: " << demo[0] << endl;
    // Output: 100


    //=====================================================
    // Finding Maximum, Minimum and Linear Search
    //=====================================================

    int size;
    cout << "\nEnter the size of the array: ";
    cin >> size;

    int arr[100];

    cout << "Enter the elements:\n";

    for(int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    cout << "\nMaximum element = " << getMax(arr, size) << endl;
    cout << "Minimum element = " << getMin(arr, size) << endl;

    int key;

    cout << "\nEnter the element to search: ";
    cin >> key;

    if(linearSearch(arr, size, key))
    {
        cout << "Element Found";
    }
    else
    {
        cout << "Element Not Found";
    }

    return 0;
}
