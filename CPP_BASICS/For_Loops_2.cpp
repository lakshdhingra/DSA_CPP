#include <iostream>
using namespace std;

int main() {

    // ============================================
    // Sum of numbers from 1 to n
    // ============================================

    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int sum = 0;

    for (int i = 1; i <= n; i++) {
        sum += i;   // Adds the current value of i to sum
    }

    cout << "Sum from 1 to " << n << " = " << sum << endl;


    // ============================================
    // Fibonacci Series
    // ============================================

    /*
        Fibonacci Series:
        A sequence where every number is the sum of the previous two numbers.

        Example:
        0 1 1 2 3 5 8 13 21 ...

        Explanation:
        0 + 1 = 1
        1 + 1 = 2
        1 + 2 = 3
        2 + 3 = 5
        3 + 5 = 8
        and so on...
    */

    int terms;
    cout << "\nEnter the number of Fibonacci terms: ";
    cin >> terms;

    int first = 0;
    int second = 1;

    cout << "Fibonacci Series: ";

    for (int i = 1; i <= terms; i++) {
        cout << first << " ";

        int next = first + second; // Next number is the sum of the previous two numbers
        first = second;            // Move second number to first
        second = next;             // Move next number to second
    }

    cout << endl;

    return 0;
}