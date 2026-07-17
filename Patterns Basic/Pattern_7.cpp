#include <iostream>
using namespace std;
int main () {

    //How to make this Pattern Right Angled Triangle     *
    //                                                  **
    //                                                 ***

    //Logic is Spaces = n-1 and Stars = i

    int n;
    cin>>n;

    for (int i = 0; i<n; i++) { //this is for the number of rows

        for (int j = 0;j < n-i ;j++) { //this is to print the spaces as it will be goin in the reverse order than the stars
            cout<<" ";
        }

        for (int k = 0; k<=i ; k++) {//this to print the number of stars
            cout<<"*";
        }
        cout<<endl;//to change the line
    }

    //you can also use 123 abc and lot more by reffering the previous patterns we have  done above

    return 0;
}
