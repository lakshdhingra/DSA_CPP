#include <iostream>
#include <stack>
using namespace std;

// A stack is a LIFO (Last In, First Out) data structure.
// The last element inserted is the first one to be removed.

//Jab bhi hum shadi mein jaate hai hum sabse upar waali plate uthate hai matlab (Last in First Out ka concept hai yahan)
//Jo cheez hum last mai daalte hai woh sabse pehle nikal ke aati hai add this thing too in it rest keep everything as same

int main()
{
    //==================================================
    // Creating a Stack
    //==================================================

    stack<int> s;


    //==================================================
    // Inserting Elements
    //==================================================

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout << "Top Element: " << s.top() << endl;


    //==================================================
    // Size Function
    //==================================================

    cout << "Size: " << s.size() << endl;


    //==================================================
    // Removing the Top Element
    //==================================================

    s.pop();

    cout << "Top After pop(): " << s.top() << endl;


    //==================================================
    // Checking if Stack is Empty
    //==================================================

    cout << "Is Empty? " << s.empty() << endl;


    //==================================================
    // Printing Stack
    // (Copy the stack because pop() removes elements)
    //==================================================

    stack<int> temp = s;

    cout << "Stack Elements: ";

    while(!temp.empty())
    {
        cout << temp.top() << " ";

        temp.pop();
    }

    cout << endl;


    return 0;
}


/*
==================================================
                STACK FUNCTIONS
==================================================

stack<int> s;
    // Creates an empty stack.

s.push(x);
    // Inserts x at the top.

s.pop();
    // Removes the top element.

s.top();
    // Returns the top element.

s.empty();
    // Returns true if the stack is empty.

s.size();
    // Returns the number of elements.

==================================================
Difference Between Vector and Stack
==================================================

Vector
✔ Dynamic Array
✔ Can access any index
✔ Supports Iterators
✔ Supports Random Access
✔ Can insert anywhere
✔ Can remove anywhere

Stack
✔ LIFO (Last In, First Out)
✔ Can access only the top element
✔ No Iterators
✔ No Random Access
✔ Insertion only from the top
✔ Deletion only from the top

==================================================
Important Interview Points
==================================================

Stack does NOT support:

❌ front()
❌ back()
❌ at()
❌ []
❌ begin()
❌ end()
❌ insert()
❌ erase()

because a stack only allows operations on the
top element.

==================================================
Real Life Examples
==================================================

✔ Plates stacked on top of each other.
✔ Browser Back Button.
✔ Undo / Redo.
✔ Function Call Stack.
✔ Expression Evaluation.
✔ Parentheses Matching.
*/