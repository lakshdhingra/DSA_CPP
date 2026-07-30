#include <iostream>
#include <queue>
using namespace std;

// A queue is a FIFO (First In, First Out) data structure.
// The first element inserted is the first one to be removed.

// Queue mai concept hai First In First Out (FIFO).
// Matlab jo element sabse pehle dala,
// woh sabse pehle hi nikalega.

int main()
{
    //==================================================
    // Creating a Queue
    //==================================================

    queue<int> q;


    //==================================================
    // Inserting Elements
    //==================================================

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    cout << "Front Element: " << q.front() << endl;

    cout << "Back Element: " << q.back() << endl;


    //==================================================
    // Size Function
    //==================================================

    cout << "Size: " << q.size() << endl;


    //==================================================
    // Removing the Front Element
    //==================================================

    q.pop();

    cout << "Front After pop(): " << q.front() << endl;


    //==================================================
    // Checking if Queue is Empty
    //==================================================

    cout << "Is Empty? " << q.empty() << endl;


    //==================================================
    // Printing Queue
    // (Copy the queue because pop() removes elements)
    //==================================================

    queue<int> temp = q;

    cout << "Queue Elements: ";

    while(!temp.empty())
    {
        cout << temp.front() << " ";

        temp.pop();
    }

    cout << endl;


    return 0;
}


/*
==================================================
                QUEUE FUNCTIONS
==================================================

queue<int> q;
    // Creates an empty queue.

q.push(x);
    // Inserts x at the back.

q.pop();
    // Removes the front element.

q.front();
    // Returns the front element.

q.back();
    // Returns the last element.

q.empty();
    // Returns true if the queue is empty.

q.size();
    // Returns the number of elements.

==================================================
Difference Between Stack and Queue
==================================================

Stack
✔ LIFO (Last In, First Out)
✔ Insertion from Top
✔ Deletion from Top
✔ Uses top()

Queue
✔ FIFO (First In, First Out)
✔ Insertion from Back
✔ Deletion from Front
✔ Uses front() and back()

==================================================
Important Interview Points
==================================================

Queue does NOT support:

❌ at()
❌ []
❌ begin()
❌ end()
❌ insert()
❌ erase()

because a queue only allows insertion from the
back and deletion from the front.

==================================================
Real Life Examples
==================================================

✔ People standing in a queue.
✔ Ticket Counter.
✔ Printer Queue.
✔ Call Center Queue.
✔ CPU Scheduling.
✔ BFS (Breadth First Search).
✔ Level Order Traversal in Trees.
*/