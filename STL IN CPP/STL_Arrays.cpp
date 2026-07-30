#include <iostream>
#include <array>
using namespace std;

// std::array is a fixed-size array provided by the STL.
// Its size is decided at compile time and cannot be changed.

int main()
{
    //==================================================
    // Creating Arrays
    //==================================================

    array<int, 5> arr = {10, 20, 30, 40, 50};

    array<int, 5> arr2 = {1, 2, 3, 4, 5};

    array<int, 5> copy(arr);          // Copy constructor

    cout << "Printing copy array: ";

    for(int i : copy)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Size Function
    //==================================================

    cout << "Size: " << arr.size() << endl;


    //==================================================
    // Accessing Elements
    //==================================================

    cout << "Element at index 2: " << arr.at(2) << endl;

    cout << "First Element: " << arr.front() << endl;

    cout << "Last Element: " << arr.back() << endl;


    //==================================================
    // Traversing Array
    //==================================================

    cout << "Original Array: ";

    for(int i : arr)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Access Using []
    //==================================================

    cout << "Index 3: " << arr[3] << endl;


    //==================================================
    // Checking if Array is Empty
    //==================================================

    cout << "Is Empty? " << arr.empty() << endl;


    //==================================================
    // Filling Entire Array
    //==================================================

    arr.fill(100);

    cout << "After fill(): ";

    for(int i : arr)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Swapping Two Arrays
    //==================================================

    cout << "Before Swap" << endl;

    cout << "arr : ";

    for(int i : arr)
    {
        cout << i << " ";
    }

    cout << endl;

    cout << "arr2: ";

    for(int i : arr2)
    {
        cout << i << " ";
    }

    cout << endl;


    arr.swap(arr2);


    cout << endl;

    cout << "After Swap" << endl;

    cout << "arr : ";

    for(int i : arr)
    {
        cout << i << " ";
    }

    cout << endl;

    cout << "arr2: ";

    for(int i : arr2)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Using begin() and end()
    //==================================================

    cout << endl;

    cout << "Using Iterators: ";

    for(auto it = arr.begin(); it != arr.end(); it++)
    {
        cout << *it << " ";
    }

    cout << endl;


    //==================================================
    // Reverse Traversal
    //==================================================

    cout << "Reverse Traversal: ";

    for(auto it = arr.rbegin(); it != arr.rend(); it++)
    {
        cout << *it << " ";
    }

    cout << endl;

    return 0;
}


/*
==================================================
                ARRAY FUNCTIONS
==================================================

array<int,5> arr;
    // Creates a fixed-size array.

array<int,5> copy(arr);
    // Copies another array.

arr.size();
    // Returns the number of elements.

arr.at(i);
    // Returns the element at index i (safe).

arr[i];
    // Returns the element at index i (no bounds checking).

arr.front();
    // Returns the first element.

arr.back();
    // Returns the last element.

arr.empty();
    // Returns true if the array is empty.
    // (Almost always false because size is fixed.)

arr.fill(value);
    // Fills every element with 'value'.

arr.swap(arr2);
    // Swaps the contents of two arrays.

arr.begin();
    // Returns an iterator to the first element.

arr.end();
    // Returns an iterator just after the last element.

arr.rbegin();
    // Returns a reverse iterator to the last element.

arr.rend();
    // Returns a reverse iterator before the first element.
*/


/*
==================================================
Difference Between std::array and vector
==================================================

std::array
✔ Fixed Size (Cannot change after creation)
✔ Faster (Slightly better performance)
✔ Stores elements contiguously
✔ Supports random access
✔ No push_back()
✔ No pop_back()
✔ No resize()
✔ No capacity()

vector
✔ Dynamic Size (Can grow and shrink)
✔ Automatically resizes when needed
✔ Stores elements contiguously
✔ Supports random access
✔ Supports push_back()
✔ Supports pop_back()
✔ Supports resize()
✔ Has capacity()

==================================================
Important Interview Points
==================================================

std::array does NOT support:

❌ push_back()
❌ pop_back()
❌ clear()
❌ resize()
❌ capacity()

because its size is fixed once created.

vector supports all of the above because it is a
dynamic array whose size can change during runtime.
*/