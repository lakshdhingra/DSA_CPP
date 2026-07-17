#include <iostream>
using namespace std;
int main () {

//                                                                       *
//                                                                      ***
//How to make this Pattern full Diamond                                *****
//                                                                      ***
//                                                                       *

//Logic here is to divide into upper diamond and lower diamond
//we could either give one row extra to the lower triangle or one row extra to the upper triangle here we chose the
//upper triangle

    int n;
    cin >> n;

    // Upper half
    for (int i = 1; i <= n; i++) { //number of rows

        for (int j = 1; j <= n - i; j++)
            cout << " "; //number of spaces but in decreasing order

        for (int j = 1; j <= 2 * i - 1; j++)
            cout << "*";//number of stars but in increasing order

        cout << endl;
    }

    // Lower half
    for (int i = n - 1; i >= 1; i--) { //number of rows but here we reduce one row cause it will repeat

        for (int j = 1; j <= n - i; j++)
            cout << " ";

        for (int j = 1; j <= 2 * i - 1; j++)
            cout << "*";

        cout << endl;
    }

    //can also play with this pattern by using the i and j logics or refer to the above patterns
    return 0;
}
