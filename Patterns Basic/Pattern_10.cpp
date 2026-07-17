#include <iostream>
using namespace std;
int main () {

//How to make this Pattern full Pyramid Inverted                        *****
//                                                                       ***
//                                                                        *

//Logic is simple Spaces = i - 1 and Stars  = 2*(n-i)+1 (Cause we have odd number of stars but Decreasing)


    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) { //Number of rows

        for (int j = 1; j <= i - 1; j++) { //number of Spaces as its Spaces = i - 1
            cout << " ";
        }

        for (int j = 1; j <= 2*(n-i)+1; j++) { //number of stars here Stars = 2*(n-i)+1 (Cause we have odd number of stars but Decreasing)
            cout << "*";
        }

        cout << endl;
    }

    //can also play with this pattern by using the i and j logics or refer to the above patterns
    return 0;
}
