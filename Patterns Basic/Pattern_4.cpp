#include <iostream>
using namespace std;
int main () {

    //How to make this Basic Patten which is a Decreasing Triangle (Left Side) (Taking n input)  ***
    //                                                                                           **
    //                                                                                           *

    int n;
    cin>>n; //this is the number of stars

    for (int i = 0; i<n; i++) { //this is for the number of rows
        for (int j = n; j>i; j--) { //logic changes here only jab tak i j se chota hai star print hote rhange
            cout << i;
        }
        cout<<endl;
    }

//for the first i = 0 and j = 3 it will print 3 stars then for i=0,j=2 it will print 2 stars till the i becomes same as j


//we can also print 000  to do this replace the cout with cout<<i;
//                  11
//                  2

//also try replacing with j and see it count backwards



    return 0;
}
