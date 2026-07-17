//Ques 1009 on LeetCode
//ques bolta hai ki agar koi number hai 5 toh uske compliment ki value kya hogi
//it also asks us to handle the case of 0

#include <iostream>
using namespace std;

int bitwiseComplement(int number)
{
    // Special case
    if (number == 0)
        return 1; //cause binary of 0 is 0 and its compliment is 1

    int originalNumber = number;
    int mask = 0; //the mask number is being used to remove the 1111___ (the dash part is our number) 1 part by using & and right shift also
    //add the complimented number using the left shift and |

    // Create a mask of all 1's with the same number of bits
    while (originalNumber != 0) //this counts ki kitni baari lagti hai given number ko hatane mai
    {
        mask = (mask << 1) | 1;
        originalNumber >>= 1;
    }

    // Flip only the required bits
    return number ^ mask;
}

int main()
{
    int number;
    cout << "Enter a number: ";
    cin >> number;

    cout << "Complement: " << bitwiseComplement(number);

    return 0;
}