#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();

        int total_sum = 0;
        int min_sum = INT_MAX;
        int max_sum = INT_MIN;
        int cr_min = 0;
        int cr_max = 0;

        for (int i = 0; i < n; i++) {

            // Calculate total sum
            total_sum += nums[i];

            // Maximum Kadane's Algorithm
            cr_max += nums[i];
            max_sum = max(max_sum, cr_max);

            if (cr_max < 0) {
                cr_max = 0;
            }

            // Minimum Kadane's Algorithm
            cr_min += nums[i];
            min_sum = min(min_sum, cr_min);

            if (cr_min > 0) {
                cr_min = 0;
            }
        }

        // Edge case: all elements are negative
        if (max_sum < 0) {
            return max_sum;
        }

        // Compare normal and circular subarray sums
        return max(max_sum, total_sum - min_sum);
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

    cout << "Maximum Circular Subarray Sum: "
         << obj.maxSubarraySumCircular(nums) << endl;

    return 0;
}