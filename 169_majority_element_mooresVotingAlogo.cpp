
#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int>& nums) {
    int n = nums.size();
    int freq = 0;
    int ans = 0;

    // Step 1: Find potential majority element
    for (int i = 0; i < n; i++) {

        if (freq == 0) {
            ans = nums[i];
        }

        if (ans == nums[i]) {
            freq++;
        }
        else {
            freq--;
        }
    }

    // Step 2: Verify majority element
    int count = 0;

    for (int val : nums) {
        if (val == ans) {
            count++;
        }
    }

    if (count > n / 2) {
        return ans;
    }

    return -1;
}

int main() {
    // vector<int> nums = {1, 2, 3, 4};
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

    cout << majorityElement(nums);

    return 0;
}
