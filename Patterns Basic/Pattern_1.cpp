#include <iostream>
using namespace std;
int main() {
//How to make this Basic Patter which is a square (Taking n input)
    // ***
    // ***
    // ***

    int n;
    cin>>n;

    for (int i = 0; i<n; i++) { //this is for the number of rows
        for (int j = 0; j<n; j++) { // this is for the number of columns
            cout << j;
        }
        cout<<endl; //this is used to change the line after the loop of printing column has ended
    }

//replace the cout with cout<<i it will print   00    for n = 2
//                                              11


//replace the cout with cout<<j it will print   01     for n = 2
//                                              01

    return 0;
}