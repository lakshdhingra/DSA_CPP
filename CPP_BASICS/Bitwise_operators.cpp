#include <iostream>
using namespace std;
int main() {

    int a = 4;
    int b = 6;
    // this will be working on the binary level
    cout<<" a&b " << (a&b) << endl;
    cout<<" a|b " << (a|b) << endl;
    cout<<" ~a " << (~a) << endl;
    cout<<" a^b " << (a^b) << endl;

    //examples of left shift (for small numbers its result is 2 multiplied by the number of left shifts multiplied by the number)

    cout<< (17>>1) << endl; //THIS WILL ADD 1 TIMES 0 TO THE RIGHT SIDE THIS IS THE LEFT SHIFT
    cout<< (17>>2) << endl; //THIS WILL ADD 2 TIMES 0 TO THE RIGHT SIDE THIS IS THE LEFT SHIFT


    //examples of right shift (for small numbers its result is 2 divided by the number of right shifts divided by the number)
    cout<< (19<<1) << endl; //THIS WILL ADD 1 TIMES 0 TO THE LEFT SIDE THIS IS THE RIGHT SHIFT
    cout<< (19<<1) << endl; //THIS WILL ADD 2 TIMES 0 TO THE LEFT SIDE THIS IS THE RIGHT SHIFT

    //now the post increment pre increment here

    //post increment (i says mujhe pehle use kr then i will increment)
    int i = 7;
    int g = i++; //here g will be stored as 7 but after this line execute i will increment and will become i = 8

    //pre increment (k says mujhe pehle increment then i will execute )
    int k = 7;
    int h = ++i; //here h will be stored as 8 cause here the k increments first then it execute the statement


//HW QUES
    int P , U = 1;
    P = 10;
    if (++P)
        cout<<"if value = "<<U;
    else
        cout<<"else value = "<<++U;



    return 0;
}