#include <iostream>
using namespace std;
int main () {
//Floyd's Triangle
//How to make this Patten which is a Continous Number Triangle (Right Side) (Taking n input) 1
//                                                                                           23
//                                                                                           456

    int n;
    cin>>n;
//for this we have to make an counter variable
    int num = 1;
    for (int i=0;i<n;i++) {
        for (int j=0;j<=i;j++) {
            cout<<num;
            num++;
        }
        cout<<endl;
    }

//nothing special it is the normal triangle but there we just use a counter variable that increases after every loop
//to print the A B C D instead of the 1234 we should replace the cout<<char('A' + j - 1)
//what it is doing here is adding the number to its ascii values for A = 65 + j - 1 we minus the 1 as its extra number
    return 0;
}
