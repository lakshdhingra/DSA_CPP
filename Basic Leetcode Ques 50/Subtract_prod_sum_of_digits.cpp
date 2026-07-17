#include <iostream>
using namespace std;

int main() {

    // Ques 1281 on LeetCode
    // Subtract the Product and Sum of Digits of an Integer
    //
    // Example:
    // Input: 234
    //
    // Digits = 2, 3, 4
    // Product = 2 * 3 * 4 = 24
    // Sum = 2 + 3 + 4 = 9
    // Answer = Product - Sum = 24 - 9 = 15

    int number;
    cout << "Enter a number: ";
    cin >> number;

    int sum = 0;
    int product = 1;

    while (number != 0) {

        int digit = number % 10;   // Extract the last digit

        sum = sum + digit;         // Add digit to sum
        product = product * digit; // Multiply digit to product

        number = number / 10;      // Remove the last digit
    }

    cout << "Sum of digits = " << sum << endl;
    cout << "Product of digits = " << product << endl;
    cout << "Product - Sum = " << product - sum << endl;

    return 0;
}