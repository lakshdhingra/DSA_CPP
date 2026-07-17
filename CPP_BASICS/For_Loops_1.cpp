#include <iostream>
using namespace std;
int main() {

    int n ;
    cout<<"enter the value of n"<<endl;
    cin>>n;

    cout<<"printing count from 1 to n"<<endl;
    int i = 1;
    for ( ; ; ) {
        if (i<=n) {
            cout<< i <<endl; //jab yeh for loop mai i<=n hoga toh usko rokne ke liye cause humne upar condition pass nahi ki hai
        }
        else {
            break; //we will use the break statement to break the loop
        }
        i++;
    }


//we can also add multiple conditions and multiple counters in the for loop too like this
    for (int a=0, b=1 ; a>=0 && b>=1; a--,b-- ) { //this loop says that start from a=0 and b=0 till both the conditions are true
        cout << a << " " << b <<endl;             //and keep decrementing both till the condition is false
    }


    return 0;
}




