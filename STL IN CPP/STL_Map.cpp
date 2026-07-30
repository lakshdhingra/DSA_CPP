#include <iostream>
#include <map>
using namespace std;

// A Map stores data in the form of Key-Value pairs.
// Every key is unique and the elements are stored in sorted order of keys.

// Map mai data Key-Value pair ke form mai store hota hai.
// Har Key unique hoti hai aur keys automatically sorted order mai store hoti hain.

int main()
{
    //==================================================
    // Creating a Map
    //==================================================

    map<int, string> m;


    //==================================================
    // Inserting Elements
    //==================================================

    m[1] = "One";
    m[2] = "Two";
    m[5] = "Five";

    m.insert({4, "Four"});
    m.insert({3, "Three"});

    cout << "Map Elements:" << endl;

    for(auto i : m)
    {
        cout << i.first << " -> " << i.second << endl;
    }


    //==================================================
    // Size Function
    //==================================================

    cout << "\nSize: " << m.size() << endl;


    //==================================================
    // Checking if Map is Empty
    //==================================================

    cout << "Is Empty? " << m.empty() << endl;


    //==================================================
    // Finding an Element
    //==================================================

    if(m.find(3) != m.end())
    {
        cout << "Key 3 Found" << endl;
    }
    else
    {
        cout << "Key 3 Not Found" << endl;
    }


    //==================================================
    // Counting a Key
    //==================================================

    cout << "Count of Key 2: " << m.count(2) << endl;

    cout << "Count of Key 10: " << m.count(10) << endl;


    //==================================================
    // Accessing Values
    //==================================================

    cout << "Value of Key 4: " << m[4] << endl;


    //==================================================
    // Erasing an Element
    //==================================================

    m.erase(2);

    cout << "\nAfter erase():\n";

    for(auto i : m)
    {
        cout << i.first << " -> " << i.second << endl;
    }


    //==================================================
    // Lower Bound
    //==================================================

    auto it1 = m.lower_bound(3);

    cout << "\nLower Bound of 3: ";

    cout << it1->first << " -> " << it1->second << endl;


    //==================================================
    // Upper Bound
    //==================================================

    auto it2 = m.upper_bound(3);

    cout << "Upper Bound of 3: ";

    cout << it2->first << " -> " << it2->second << endl;


    //==================================================
    // Clearing the Map
    //==================================================

    m.clear();

    cout << "\nSize after clear(): " << m.size() << endl;

    return 0;
}


/*
==================================================
                 MAP FUNCTIONS
==================================================

map<int,string> m;
    // Creates an empty map.

m[key] = value;
    // Inserts or updates a key-value pair.

m.insert({key, value});
    // Inserts a key-value pair.

m.erase(key);
    // Removes the given key.

m.find(key);
    // Returns an iterator to the key if found.

m.count(key);
    // Returns 1 if the key exists, otherwise 0.

m.lower_bound(key);
    // Returns the first key >= given key.

m.upper_bound(key);
    // Returns the first key > given key.

m.begin();
    // Returns iterator to the first element.

m.end();
    // Returns iterator after the last element.

m.empty();
    // Returns true if the map is empty.

m.size();
    // Returns the number of key-value pairs.

m.clear();
    // Removes all elements.

==================================================
Difference Between Set and Map
==================================================

Set
✔ Stores only Values
✔ Every Value is Unique
✔ Automatically Sorted

Map
✔ Stores Key-Value Pairs
✔ Every Key is Unique
✔ Values can be Duplicate
✔ Automatically Sorted by Keys

==================================================
Important Interview Points
==================================================

Map

✔ Stores Key-Value pairs.
✔ Keys are always unique.
✔ Keys are automatically sorted.
✔ Searching is fast (O(log n)).

Map does NOT support:

❌ push_back()
❌ pop_back()
❌ front()
❌ back()
❌ at()

because a Map is not index-based.

==================================================
Real Life Examples
==================================================

✔ Student Roll No -> Name
✔ Employee ID -> Salary
✔ Country -> Capital
✔ Dictionary (Word -> Meaning)
✔ Frequency Counting
✔ Phone Book
*/