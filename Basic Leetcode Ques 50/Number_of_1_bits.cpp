#include <iostream>
using namespace std;

int main() {

    // ==========================================================
    // Ques 191 on LeetCode
    // Count the number of 1 bits (Set Bits) in a number.
    //
    // Example:
    // Decimal = 6
    // Binary  = 110
    // Number of 1 bits = 2
    // ==========================================================

    int number;
    cout << "Enter a number: ";
    cin >> number;

    // ==========================================================
    // METHOD 1 : Using Left Shift (Bit Manipulation)
    // ==========================================================
    /*
        Idea:
        Create a mask and move it from right to left.

        Mask starts as:
        00000001

        Then:
        00000010
        00000100
        00001000
        ...

        At every position, use '&' to check whether that bit is 1.
    */

    int count1 = 0;

    for (int i = 0; i < 32; i++) {

        int mask = 1 << i;     // Shift 1 to the left by i positions

        if ((number & mask) != 0) {
            count1++;
        }
    }

    cout << "\nMethod 1 (Using Left Shift)\n";
    cout << "Number of 1 bits = " << count1 << endl;


    // ==========================================================
    // METHOD 2 : Convert to Binary First, Then Count 1s
    // ==========================================================
    /*
        Idea:
        Convert the decimal number into binary by repeatedly dividing by 2.

        Example (6):

        6 % 2 = 0
        3 % 2 = 1
        1 % 2 = 1

        Binary = 110

        While converting, count every time the remainder is 1.
    */

    int temp = number;      // Copy the original number
    int binary = 0;
    int place = 1;
    int count2 = 0;

    while (temp != 0) {

        int bit = temp % 2;

        if (bit == 1) {
            count2++;
        }

        binary = binary + (bit * place);

        place = place * 10;
        temp = temp / 2;
    }

    cout << "\nMethod 2 (Convert to Binary First)\n";
    cout << "Binary = " << binary << endl;
    cout << "Number of 1 bits = " << count2 << endl;


    return 0;
}