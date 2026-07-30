#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

// The <algorithm> library provides ready-made functions
// for searching, sorting, reversing, counting, etc.

// STL Algorithms hume bahut saare ready-made functions
// deti hai jo code ko chhota aur fast bana dete hain.

int main()
{
    vector<int> v = {5, 1, 8, 3, 9, 2, 5};


    //==================================================
    // sort()
    //==================================================

    sort(v.begin(), v.end());

    cout << "After sort(): ";

    for(int i : v)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // reverse()
    //==================================================

    reverse(v.begin(), v.end());

    cout << "After reverse(): ";

    for(int i : v)
    {
        cout << i << " ";
    }

    cout << endl;


    //==================================================
    // find()
    //==================================================

    auto it = find(v.begin(), v.end(), 8);

    if(it != v.end())
        cout << "8 Found" << endl;
    else
        cout << "8 Not Found" << endl;


    //==================================================
    // count()
    //==================================================

    cout << "Count of 5: " << count(v.begin(), v.end(), 5) << endl;


    //==================================================
    // binary_search()
    // Array must be sorted.
    //==================================================

    sort(v.begin(), v.end());

    cout << "Binary Search for 3: ";

    cout << binary_search(v.begin(), v.end(), 3) << endl;


    //==================================================
    // lower_bound()
    //==================================================

    auto lb = lower_bound(v.begin(), v.end(), 5);

    cout << "Lower Bound of 5: " << *lb << endl;


    //==================================================
    // upper_bound()
    //==================================================

    auto ub = upper_bound(v.begin(), v.end(), 5);

    cout << "Upper Bound of 5: " << *ub << endl;


    //==================================================
    // min_element()
    //==================================================

    cout << "Minimum Element: ";

    cout << *min_element(v.begin(), v.end()) << endl;


    //==================================================
    // max_element()
    //==================================================

    cout << "Maximum Element: ";

    cout << *max_element(v.begin(), v.end()) << endl;


    //==================================================
    // accumulate()
    //==================================================

    cout << "Sum: ";

    cout << accumulate(v.begin(), v.end(), 0) << endl;


    //==================================================
    // next_permutation()
    //==================================================

    vector<int> p = {1,2,3};

    next_permutation(p.begin(), p.end());

    cout << "Next Permutation: ";

    for(int i : p)
    {
        cout << i << " ";
    }

    cout << endl;


    return 0;
}


/*
==================================================
            STL ALGORITHM FUNCTIONS
==================================================

sort(begin,end);
    // Sorts the elements.

reverse(begin,end);
    // Reverses the elements.

find(begin,end,x);
    // Finds x.

count(begin,end,x);
    // Counts occurrences of x.

binary_search(begin,end,x);
    // Returns true if x exists.
    // Array must be sorted.

lower_bound(begin,end,x);
    // Returns first element >= x.

upper_bound(begin,end,x);
    // Returns first element > x.

min_element(begin,end);
    // Returns the minimum element.

max_element(begin,end);
    // Returns the maximum element.

accumulate(begin,end,0);
    // Returns the sum of all elements.

next_permutation(begin,end);
    // Generates the next permutation.

==================================================
Most Important Algorithms
==================================================

⭐⭐⭐⭐⭐ sort()

⭐⭐⭐⭐⭐ binary_search()

⭐⭐⭐⭐⭐ reverse()

⭐⭐⭐⭐⭐ min_element()

⭐⭐⭐⭐⭐ max_element()

⭐⭐⭐⭐⭐ lower_bound()

⭐⭐⭐⭐⭐ upper_bound()

⭐⭐⭐⭐ accumulate()

⭐⭐⭐⭐ find()

⭐⭐⭐ count()

⭐⭐⭐ next_permutation()

==================================================
Important Interview Points
==================================================

✔ sort() uses IntroSort.
✔ binary_search() works only on sorted arrays.
✔ lower_bound() returns >= x.
✔ upper_bound() returns > x.
✔ accumulate() requires <numeric>.
✔ Most algorithms require iterators.

==================================================
Real Life Examples
==================================================

✔ Searching.
✔ Sorting.
✔ Finding Maximum.
✔ Finding Minimum.
✔ Frequency Counting.
✔ Binary Search Problems.
✔ Competitive Programming.
*/