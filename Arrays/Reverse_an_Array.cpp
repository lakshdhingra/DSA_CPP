#include <iostream>
using namespace std;
#include <vector>
// Function to reverse a vector
vector<int> reverse(vector<int> v) {

    int s = 0;
    int e = v.size() - 1;

    while (s <= e) {
        swap(v[s], v[e]);
        s++;
        e--;
    }

    return v;
}

// Function to print the vector
void print(vector<int> v) {

    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }

    cout << endl;
}




int main() {

//code studio ka question hai try to fin dit in the leetrtcode
//agar array givevn hai 1 2 3 4 reverrse it to 4 3 2 1

    /*

mere pass array hai int a = {1,2,3,4,5} ek kaam karo at 0 index put as atart and 4th index as end and swao the start and the end
now after that increase the index of start to the 1 and decrease the index of end to 3 and swap again
now after that again increase start and decrease end now both will be 3 start == end swap them too kaam khatam



     */

    vector<int> v;

    v.push_back(11);
    v.push_back(7);
    v.push_back(3);
    v.push_back(12);
    v.push_back(4);

    cout << "Original Vector: ";
    print(v);

    vector<int> ans = reverse(v);

    cout << "Reversed Vector: ";
    print(ans);






    return 0;
}
