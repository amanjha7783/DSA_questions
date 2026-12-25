#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        int max_p = nums[0];
        int cr_max = nums[0];
        int cr_min = nums[0];

        for (int i = 1; i < n; i++) {

            // Swap when the current element is negative
            if (nums[i] < 0) {
                swap(cr_max, cr_min);
            }

            // Calculate current maximum product
            cr_max = max(nums[i], cr_max * nums[i]);

            // Calculate current minimum product
            cr_min = min(nums[i], cr_min * nums[i]);

            // Update overall maximum product
            max_p = max(max_p, cr_max);
        }

        return max_p;
    }
};

int main() {
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array must not be empty." << endl;
        return 0;
    }

    vector<int> nums(n);

    cout << "Enter the array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;

    cout << "Maximum Product Subarray: "
         << obj.maxProduct(nums) << endl;

    return 0;
}