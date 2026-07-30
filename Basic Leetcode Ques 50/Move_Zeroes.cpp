//ques number 283 leetcode
//bolta hai ek array hai like 0,1,0,3,12 eske saare zeros right hand side shift kardo like it should be 1,3,12,0,0

//simple logic agar array mai traverse karo and agar element 0 hai toh ignore and agar non zero hai toh usse swap karvado
//and keep swapping asie bina sorting ke saare 0 right side aagae

#include <iostream>
#include <vector>
using namespace std;

// Function to move all zeroes to the end
void moveZeroes(vector<int>& nums) {

    int nonZero = 0;

    for (int j = 0; j < nums.size(); j++) {

        if (nums[j] != 0) {
            swap(nums[j], nums[nonZero]);
            nonZero++;
        }
    }
}

// Function to print the vector
void print(vector<int> nums) {

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    cout << endl;
}

int main() {

    vector<int> nums;

    nums.push_back(0);
    nums.push_back(1);
    nums.push_back(0);
    nums.push_back(3);
    nums.push_back(12);

    cout << "Original Vector: ";
    print(nums);

    moveZeroes(nums);

    cout << "After Moving Zeroes: ";
    print(nums);

    return 0;
}