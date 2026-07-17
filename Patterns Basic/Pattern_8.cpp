#include <iostream>
using namespace std;
int main () {

//How to make this Pattern Right Angled Inverted Triangle     ***
//                                                             **
//                                                              *

//here the logic is Spaces = i-1 and Stars are = n -i - 1

    int n;
    cin>>n;

    for (int i = 1; i <= n; i++) { //this is again for the number of rows only

          for (int j = 1; j < i; j++) { //this is for the number of spaces as for 1st iteration no space then 1 space
            cout << "  ";
        }

        for (int j = 1; j <= n - i + 1; j++) { //this is number of stars for reducing the number of stars per iteration
            cout << "* ";
        }

        cout << endl;
    }


    return 0;
}
