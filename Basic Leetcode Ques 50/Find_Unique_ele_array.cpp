#include <iostream>
using namespace std;
int main() {

//problem 136
//jab same cheez ko xor karo toh 0 aata hai

    int size;
    int ans = 0;
    cin>>size;
    int array[size];
    for (int i=0;i<=size;i++) {
        cin>>array[i];
    }

    for (int i=0;i<=size;i++) {
        ans = ans^array[i];
    }

    return ans;

    return 0;
}