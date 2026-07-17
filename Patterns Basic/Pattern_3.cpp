#include <iostream>
using namespace std;
int main () {

//How to make this Basic Patten which is a Increasing Triangle (Right Side) (Taking n input) *
//                                                                                           **
//                                                                                           ***

    int n;
    cin>>n; //this is the number of stars

    for (int i = 0; i<n; i++) { //this is for the number of rows
        for (int j = 0; j<=i; j++) { //for every next line the number of stars will increase acc to the i
            cout << "*";
        }
        cout<<endl;
    }

//for i = 0 in the j part it printed one star and the for i=1 ,2 stars then for i=2,3 stars

//we can also print 1    to do this replace the cout with cout<<j;
//                  22
//                  333

//try replacing with i and see the result too


    return 0;
}
