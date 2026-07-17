#include <iostream>
using namespace std;
int main () {

//How to make this Basic Patter which is a Rectangle (Taking input 2 and 3) ***
//                                                                          ***

    int rows;
    int columns;
    cin>>rows>>columns;

    for (int i = 0; i<rows; i++) {
        for (int j = 0; j<columns; j++) {
            cout<<"*";
        }
        cout<<endl; //to change the line
    }

    return 0;
}