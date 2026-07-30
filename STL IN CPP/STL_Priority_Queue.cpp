#include <iostream>
#include <queue>
using namespace std;

// A Priority Queue stores elements according to priority.
// By default, the largest element has the highest priority
// and is removed first.

// Priority Queue mai sabse bada element sabse pehle bahar aata hai.
// Iska default behaviour Max Heap hota hai. will study heap later ache se here just remeber the word

//in this ek aisi queue jiska first element hamesha greatest hoga (Related to heap how ?? (Max Heap and Min Heap))

int main()
{
    //==================================================
    // Creating a Max Heap (Default)
    //==================================================

    priority_queue<int> maxHeap;

    maxHeap.push(30);
    maxHeap.push(10);
    maxHeap.push(50);
    maxHeap.push(20);

    cout << "Top Element: " << maxHeap.top() << endl;


    //==================================================
    // Size Function
    //==================================================

    cout << "Size: " << maxHeap.size() << endl;


    //==================================================
    // Removing Highest Priority Element
    //==================================================

    maxHeap.pop();

    cout << "Top After pop(): " << maxHeap.top() << endl;


    //==================================================
    // Checking if Priority Queue is Empty
    //==================================================

    cout << "Is Empty? " << maxHeap.empty() << endl;


    //==================================================
    // Printing Max Heap
    //==================================================

    priority_queue<int> temp1 = maxHeap;

    cout << "Max Heap Elements: ";

    while(!temp1.empty())
    {
        cout << temp1.top() << " ";

        temp1.pop();
    }

    cout << endl;


    //==================================================
    // Creating a Min Heap
    //==================================================

    priority_queue<int, vector<int>, greater<int>> minHeap;

    minHeap.push(30);
    minHeap.push(10);
    minHeap.push(50);
    minHeap.push(20);

    cout << endl;

    cout << "Min Heap Elements: ";

    while(!minHeap.empty())
    {
        cout << minHeap.top() << " ";

        minHeap.pop();
    }

    cout << endl;


    return 0;
}


/*
==================================================
          PRIORITY QUEUE FUNCTIONS
==================================================

priority_queue<int> pq;
    // Creates a Max Heap.

priority_queue<int, vector<int>, greater<int>> pq;
    // Creates a Min Heap.

pq.push(x);
    // Inserts x.

pq.pop();
    // Removes the highest priority element.

pq.top();
    // Returns the highest priority element.

pq.empty();
    // Returns true if the priority queue is empty.

pq.size();
    // Returns the number of elements.

==================================================
Difference Between Queue and Priority Queue
==================================================

Queue
✔ FIFO
✔ First element inserted comes out first.

Priority Queue
✔ Highest priority element comes out first.
✔ By default, the largest element is removed first.
✔ Implemented using Heap.

==================================================
Difference Between Max Heap and Min Heap
==================================================

Max Heap (Default)

50
30
20
10

Output:
50 30 20 10

------------------------------

Min Heap

10
20
30
50

Output:
10 20 30 50

==================================================
Important Interview Points
==================================================

Priority Queue does NOT support:

❌ front()
❌ back()
❌ at()
❌ []
❌ begin()
❌ end()
❌ insert()
❌ erase()

because only the highest priority element
can be accessed.

==================================================
Real Life Examples
==================================================

✔ CPU Scheduling.
✔ Dijkstra's Algorithm.
✔ Prim's Algorithm.
✔ Huffman Coding.
✔ K Largest Elements.
✔ Merge K Sorted Arrays.
✔ Hospital Emergency Queue.
*/