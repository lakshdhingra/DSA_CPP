#include <iostream>
using namespace std;
int main () {

//How to make this Pattern full Pyramid                         *
//                                                             ***
//                                                            *****

//Logic is simple Spaces = n - i and Stars  = 2*i -1 (Cause we have odd number of stars)


    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) { //Number of rows

        for (int j = 1; j <= n - i; j++) { //number of Spaces as its Spaces = n - i
            cout << " ";
        }

        for (int j = 1; j <= 2 * i - 1; j++) { //number of stars here Stars = 2*i -1 (Cause we have odd number of stars)
            cout << "*";
        }

        cout << endl;
    }

//can also play with this pattern by using the i and j logics or refer to the above patterns
    return 0;
}
