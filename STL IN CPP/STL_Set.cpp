#include <iostream>
#include <set>
using namespace std;

// A Set stores only unique elements.
// It automatically stores elements in sorted order.

// Set mai duplicate elements allow nahi hote.
// Aur saare elements automatically sorted order mai store hote hain.

int main()
{
    //==================================================
    // Creating a Set
    //==================================================

    set<int> s;


    //==================================================
    // Inserting Elements
    //==================================================

    s.insert(5);
    s.insert(10);
    s.insert(5);
    s.insert(2);
    s.insert(20);

    cout << "Set Elements: ";

    for(int i : s)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Size Function
    //==================================================

    cout << "Size: " << s.size() << endl;


    //==================================================
    // Checking if Set is Empty
    //==================================================

    cout << "Is Empty? " << s.empty() << endl;


    //==================================================
    // Finding an Element
    //==================================================

    if(s.find(10) != s.end())
    {
        cout << "10 Found" << endl;
    }
    else
    {
        cout << "10 Not Found" << endl;
    }


    //==================================================
    // Counting an Element
    //==================================================

    cout << "Count of 5: " << s.count(5) << endl;

    cout << "Count of 100: " << s.count(100) << endl;


    //==================================================
    // Erasing an Element
    //==================================================

    s.erase(10);

    cout << "After erase(): ";

    for(int i : s)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // Lower Bound
    //==================================================

    auto it1 = s.lower_bound(6);

    cout << "Lower Bound of 6: " << *it1 << endl;


    //==================================================
    // Upper Bound
    //==================================================

    auto it2 = s.upper_bound(5);

    cout << "Upper Bound of 5: " << *it2 << endl;


    //==================================================
    // Clearing the Set
    //==================================================

    s.clear();

    cout << "Size after clear(): " << s.size() << endl;


    return 0;
}


/*
==================================================
                 SET FUNCTIONS
==================================================

set<int> s;
    // Creates an empty set.

s.insert(x);
    // Inserts x into the set.

s.erase(x);
    // Removes x from the set.

s.find(x);
    // Returns an iterator to x if found.

s.count(x);
    // Returns 1 if x exists, otherwise 0.

s.lower_bound(x);
    // Returns the first element >= x.

s.upper_bound(x);
    // Returns the first element > x.

s.begin();
    // Returns iterator to the first element.

s.end();
    // Returns iterator after the last element.

s.empty();
    // Returns true if the set is empty.

s.size();
    // Returns the number of elements.

s.clear();
    // Removes all elements.

==================================================
Difference Between Vector and Set
==================================================

Vector
✔ Duplicates Allowed
✔ Order remains the same
✔ Random Access
✔ Can access by index

Set
✔ No Duplicate Elements
✔ Automatically Sorted
✔ No Random Access
✔ Access using Iterators

==================================================
Important Interview Points
==================================================

Set

✔ Stores only unique elements.
✔ Elements are always sorted.
✔ Duplicate insertions are ignored.
✔ Searching is fast (O(log n)).

Set does NOT support:

❌ push_back()
❌ pop_back()
❌ []
❌ at()
❌ front()
❌ back()

because a Set is not index-based.

==================================================
Real Life Examples
==================================================

✔ Removing duplicate values.
✔ Dictionary Words.
✔ Unique Student IDs.
✔ Distinct Characters.
✔ Finding Unique Elements.
✔ Competitive Programming.
*/