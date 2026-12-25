#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);

        // Prefix product
        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] * nums[i - 1];
        }

        int suffix = 1;

        // Suffix product and final answer
        for (int i = n - 1; i >= 0; i--) {
            ans[i] *= suffix;
            suffix *= nums[i];
        }

        return ans;
    }
};

int main() {
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    if (n < 2) {
        cout << "At least two elements are required.";
        return 0;
    }

    vector<int> nums(n);

    cout << "Enter the array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;

    vector<int> result = obj.productExceptSelf(nums);

    cout << "Product of Array Except Self: ";

    for (int val : result) {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}