#include <iostream>
using namespace std;
int main() {

    // Duplicate in Array (Coding Ninjas)
    // Approach: XOR
    // Time Complexity: O(n)
    // Space Complexity: O(1)

#include <iostream>
#include <vector>
    using namespace std;

    int findDuplicate(vector<int> &arr)
    {
        int ans = 0;

        // XOR all array elements
        for (int i = 0; i < arr.size(); i++)
        {
            ans = ans ^ arr[i];
        }

        // XOR numbers from 1 to n-1
        for (int i = 1; i < arr.size(); i++)
        {
            ans = ans ^ i;
        }

        return ans;
    }

    int main()
    {
        int n;

        cout << "Enter size of array: ";
        cin >> n;

        vector<int> arr(n);

        cout << "Enter array elements: ";
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        cout << "Duplicate Element: " << findDuplicate(arr);

        return 0;
    }


    return 0;
}