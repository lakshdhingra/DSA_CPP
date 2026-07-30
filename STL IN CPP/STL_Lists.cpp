#include <iostream>
#include <list>
using namespace std;

// A List is a Doubly Linked List provided by the STL.
// It allows fast insertion and deletion from both ends.

// List ek Doubly Linked List hoti hai.
// Isme insertion aur deletion front aur back dono se fast hota hai.

int main()
{
    //==================================================
    // Creating a List
    //==================================================

    list<int> l;


    //==================================================
    // Inserting Elements
    //==================================================

    l.push_back(10);
    l.push_back(20);
    l.push_front(5);
    l.push_front(1);

    cout << "List Elements: ";

    for(int i : l)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Accessing Elements
    //==================================================

    cout << "Front Element: " << l.front() << endl;

    cout << "Back Element: " << l.back() << endl;


    //==================================================
    // Size Function
    //==================================================

    cout << "Size: " << l.size() << endl;


    //==================================================
    // Removing Elements
    //==================================================

    l.pop_front();

    l.pop_back();

    cout << "After pop_front() and pop_back(): ";

    for(int i : l)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Inserting at a Position
    //==================================================

    auto it = l.begin();

    advance(it, 1);

    l.insert(it, 100);

    cout << "After insert(): ";

    for(int i : l)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Erasing an Element
    //==================================================

    it = l.begin();

    advance(it, 1);

    l.erase(it);

    cout << "After erase(): ";

    for(int i : l)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Reversing the List
    //==================================================

    l.reverse();

    cout << "After reverse(): ";

    for(int i : l)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Sorting the List
    //==================================================

    l.sort();

    cout << "After sort(): ";

    for(int i : l)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Checking if List is Empty
    //==================================================

    cout << "Is Empty? " << l.empty() << endl;


    //==================================================
    // Clearing the List
    //==================================================

    l.clear();

    cout << "Size after clear(): " << l.size() << endl;


    return 0;
}


/*
==================================================
                 LIST FUNCTIONS
==================================================

list<int> l;
    // Creates an empty list.

l.push_back(x);
    // Inserts x at the back.

l.push_front(x);
    // Inserts x at the front.

l.pop_back();
    // Removes the last element.

l.pop_front();
    // Removes the first element.

l.front();
    // Returns the first element.

l.back();
    // Returns the last element.

l.insert(iterator, x);
    // Inserts x before the iterator.

l.erase(iterator);
    // Removes the element at the iterator.

l.reverse();
    // Reverses the list.

l.sort();
    // Sorts the list.

l.begin();
    // Returns iterator to the first element.

l.end();
    // Returns iterator after the last element.

l.empty();
    // Returns true if the list is empty.

l.size();
    // Returns the number of elements.

l.clear();
    // Removes all elements.

==================================================
Difference Between Vector and List
==================================================

Vector
✔ Dynamic Array
✔ Fast Random Access
✔ Slow Middle Insertion
✔ Uses Indexing

List
✔ Doubly Linked List
✔ No Random Access
✔ Fast Middle Insertion
✔ Uses Iterators

==================================================
Important Interview Points
==================================================

List

✔ Doubly Linked List.
✔ Fast insertion and deletion.
✔ No Random Access.
✔ Cannot use [] or at().

List does NOT support:

❌ []
❌ at()

because elements are not stored in contiguous memory.

==================================================
Real Life Examples
==================================================

✔ Music Playlist.
✔ Browser History.
✔ Undo / Redo.
✔ Image Editor History.
✔ Train Coaches.
✔ Linked List Problems.
*/