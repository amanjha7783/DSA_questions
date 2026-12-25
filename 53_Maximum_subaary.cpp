
// Kadane's Algorithm – most important concept

// If the current subarray sum becomes negative, discard it and start a fresh subarray.


#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int maxSubArray(vector<int>& nums) {

    int currSum = 0;
    int maxSum = INT_MIN;

    for (int val : nums) {

        currSum += val;

        maxSum = max(currSum, maxSum);

        if (currSum < 0) {
            currSum = 0;
        }
    }

    return maxSum;
}

int main() {

    vector<int> nums = {3, -4, 5, 4, -1, 7, -8};

    cout << maxSubArray(nums);

    return 0;
}
