#include <iostream>

using namespace std;
//checking plaindrome
//==================================================
// Check Palindrome Function
// Returns true (1) if the character array is a palindrome,
// otherwise returns false (0).
//==================================================

bool checkPalindrome(char a[], int n)
{
    int s = 0;
    int e = n - 1;

    while (s <= e)
    {
        if (a[s] != a[e])
        {
            return false;
        }
        else
        {
            s++;
            e--;
        }
    }

    return true;
}
//==================================================
// Convert Uppercase Character to Lowercase
//==================================================

char toLowerCase(char ch)
{
    // If the character is already lowercase,
    // return it as it is.
    if (ch >= 'a' && ch <= 'z')
    {
        return ch;
    }
    else
    {
        // Convert uppercase to lowercase.
        char temp = ch - 'A' + 'a';
        return temp;
    }
}
int getlength(char name[]) {
    int count =0; //in case of char array we dont need to pass the size of aaray in the function
    for (int i = 0; name[i] != '\0';i++) {
        count++;
    } return count;
}

void reverse(char name[], int n) {
    int s =0;
    int e = n-1;
    while (s<e) {
        swap(name[s++], name[e--]);
    }
}



int main() {

//creating an array of characters
char name[20];
    cin>>name; //taking input each char will be stored as one element
               // the remaining space of the arrray will be filled by the null charcter its a char whose ascci value is 0 and is used as a terminator
               //cin always stops the excetuioon whenver we press space or tab or enter
    cout<<name; //this will print whatever is written and will stop as soon as a null character is detected

// first question is to find the length of a string we will be writing a function foo rit

cout<<"Length of an array"<<getgetlength(name)<<endl;


//now sec que4stion is to reverse a string

reverse(name,getlength(name));


//hw find char array and string doffernce


    return 0;
}