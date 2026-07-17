#include <iostream>
using namespace std;

//Ques 231 on leetcode



bool isPowerOfTwo(int number)
{
    if (number <= 0)
        return false;

    return (number & (number - 1)) == 0;
}

int main()
{
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (isPowerOfTwo(number))
        cout << "Power of 2";
    else
        cout << "Not a Power of 2";

    return 0;
}