//Ques 7 on LeetCode
//ques Bolta hai ki ek number hai usko aapko reverse karna hai and agar woh interger ki range se bahar chala jata hai
//then return 0

#include <iostream>
#include <climits>   // For INT_MAX and INT_MIN these are predefined constants which are the largest and smallest integers
using namespace std;


// Think of a number as a line of blocks, like 1234. To reverse it, we first need to pick the last block. We use % 10 to
// take out the last digit (1234 % 10 = 4). After taking it, we don't need it anymore, so we use /= 10 to remove it from the
// original number (1234 / 10 = 123). Now, to build the reversed number, we need to make space for the next digit. Multiplying
// by 10 shifts all the existing digits one place to the left (for example, 4 becomes 40), creating an empty spot at the end.
// Then we add the new digit to that empty spot (40 + 3 = 43). We keep repeating this process until there are no digits left
// in the original number, giving us the reversed number.


int reverseInteger(int number) //this is us writing a function here the parameters is a int number
{
    int reversedNumber = 0;

    while (number != 0)
    {
        int lastDigit = number % 10; //we can extract last digit (Remainder) of an number by using this 123 % 10 = 3
        number /= 10; //When you divide an int by an int, C++ throws away the decimal part. this gives us the non remainder part


        // Check for positive overflow
        if (reversedNumber > INT_MAX / 10 ||
            (reversedNumber == INT_MAX / 10 && lastDigit > 7))
        {
            return 0;
        }

        // Think of an int as a box that can only hold numbers up to a certain size. The biggest number it can store is 2147483647 (INT_MAX),
        // and the smallest is -2147483648 (INT_MIN). While reversing the number, we keep doing reversedNumber = reversedNumber * 10 + lastDigit.
        // But before multiplying by 10, we must make sure the new number will still fit inside the box.
        // If reversedNumber is already larger than INT_MAX / 10, then multiplying it by 10 will definitely make it too big.
        // If it is exactly equal to INT_MAX / 10, then the last digit can only be 7 or smaller,
        // because 2147483647 is the largest valid integer. If the last digit is 8 or 9, the result will go outside the box and cause an overflow.
        // The same idea applies to negative numbers, where the smallest allowed last digit is -8.
        // That's why we check for overflow before multiplying and adding the next digit.


        // Check for negative overflow
        if (reversedNumber < INT_MIN / 10 ||
            (reversedNumber == INT_MIN / 10 && lastDigit < -8))
        {
            return 0;
        }

        reversedNumber = reversedNumber * 10 + lastDigit;
        //why we even multiply with 10 ? The reason we multiply by 10 is because we are shifting the digits of the reversed number one place to the left to make room for the next digit.

    }

    return reversedNumber;
}

int main()
{
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    cout << "Reversed Integer: " << reverseInteger(number) << endl;

    return 0;
}