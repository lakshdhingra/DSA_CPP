#include <iostream>
#include <vector>
using namespace std;

// A vector is a dynamic array that automatically increases its capacity
// when more elements are added.

int main()
{
    //==================================================
    // Creating Vectors
    //==================================================

    vector<int> v;              // Empty vector.

    vector<int> a(5, 1);        // Vector of size 5, all elements = 1.

    vector<int> copy(a);        // Copy constructor.

    cout << "Printing copy vector: ";

    for (int i : copy)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Capacity Functions
    //==================================================

    cout << "Capacity: " << v.capacity() << endl;

    v.push_back(1);
    cout << "Capacity: " << v.capacity() << endl;

    v.push_back(2);
    cout << "Capacity: " << v.capacity() << endl;

    v.push_back(3);
    cout << "Capacity: " << v.capacity() << endl;

    cout << "Size: " << v.size() << endl;


    //==================================================
    // Accessing Elements
    //==================================================

    cout << "Element at index 2: " << v.at(2) << endl;

    cout << "First Element: " << v.front() << endl;

    cout << "Last Element: " << v.back() << endl;


    //==================================================
    // Traversing the Vector
    //==================================================

    cout << "Before pop: ";

    for (int i : v)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Removing the Last Element
    //==================================================

    v.pop_back();

    cout << "After pop: ";

    for (int i : v)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Checking if Vector is Empty
    //==================================================

    cout << "Is Empty? " << v.empty() << endl;     // 0 = False, 1 = True


    //==================================================
    // Clearing the Vector
    //==================================================

    cout << "Size before clear: " << v.size() << endl;

    v.clear();

    cout << "Size after clear: " << v.size() << endl;


    //==================================================
    // Capacity After clear()
    //==================================================

    cout << "Capacity after clear: " << v.capacity() << endl;

    return 0;
}


/*
==================================================
              VECTOR FUNCTIONS
==================================================

vector<int> v;
    // Creates an empty vector.

vector<int> a(5, 1);
    // Creates a vector of size 5 with all elements = 1.

vector<int> copy(a);
    // Copies all elements of vector 'a'.

v.push_back(x);
    // Adds x at the end of the vector.

v.pop_back();
    // Removes the last element.

v.size();
    // Returns the number of elements.

v.capacity();
    // Returns the current capacity of the vector.

v.at(i);
    // Returns the element at index i (safe, checks bounds).

v[i];
    // Returns the element at index i (faster, no bounds checking).

v.front();
    // Returns the first element.

v.back();
    // Returns the last element.

v.empty();
    // Returns true if the vector is empty, otherwise false.

v.clear();
    // Removes all elements.
    // Capacity remains unchanged.
*/