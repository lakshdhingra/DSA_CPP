#include <iostream>
#include <deque>
using namespace std;

// A deque (Double Ended Queue) allows insertion
// and deletion from both the front and the back.

// Deque ka matlab Double Ended Queue.
// Isme hum front aur back dono taraf se
// elements ko insert aur delete kar sakte hain.


//Deque (Double Ended Queue) this means that we can perform both push and pop operations from both side which means
//that we can insert or remove element from both sides
//its stored in multiple fixed static arrays study about it more on your own

int main()
{
    //==================================================
    // Creating a Deque
    //==================================================

    deque<int> d;


    //==================================================
    // Inserting Elements
    //==================================================

    d.push_back(10);
    d.push_back(20);
    d.push_front(5);
    d.push_front(1);

    cout << "Deque Elements: ";

    for(int i : d)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Accessing Elements
    //==================================================

    cout << "Front Element: " << d.front() << endl;

    cout << "Back Element: " << d.back() << endl;

    cout << "Element at index 2: " << d.at(2) << endl;


    //==================================================
    // Size Function
    //==================================================

    cout << "Size: " << d.size() << endl;


    //==================================================
    // Removing Elements
    //==================================================

    d.pop_front();

    d.pop_back();

    cout << "After pop_front() and pop_back(): ";

    for(int i : d)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Checking if Deque is Empty
    //==================================================

    cout << "Is Empty? " << d.empty() << endl;


    //==================================================
    // Clearing the Deque
    //==================================================

    d.clear();

    cout << "Size after clear(): " << d.size() << endl;


    return 0;
}


/*
==================================================
                DEQUE FUNCTIONS
==================================================

deque<int> d;
    // Creates an empty deque.

d.push_back(x);
    // Inserts x at the back.

d.push_front(x);
    // Inserts x at the front.

d.pop_back();
    // Removes the last element.

d.pop_front();
    // Removes the first element.

d.front();
    // Returns the first element.

d.back();
    // Returns the last element.

d.at(i);
    // Returns the element at index i (safe).

d[i];
    // Returns the element at index i.

d.size();
    // Returns the number of elements.

d.empty();
    // Returns true if the deque is empty.

d.clear();
    // Removes all elements.

==================================================
Difference Between Queue and Deque
==================================================

Queue
✔ FIFO
✔ Insert only from Back
✔ Delete only from Front

Deque
✔ Double Ended Queue
✔ Insert from Front and Back
✔ Delete from Front and Back
✔ Supports Random Access

==================================================
Important Interview Points
==================================================

Deque supports:

✔ push_front()
✔ push_back()
✔ pop_front()
✔ pop_back()
✔ front()
✔ back()
✔ at()
✔ []
✔ clear()

Unlike Queue, a Deque allows operations
from both ends.

==================================================
Real Life Examples
==================================================

✔ Sliding Window Problems.
✔ Browser History.
✔ Undo / Redo.
✔ Task Scheduling.
✔ LRU Cache.
✔ Monotonic Queue.
*/