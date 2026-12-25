
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int majorityElement(vector<int>& nums) {
    int n = nums.size();

    if (n == 0) return -1;

    sort(nums.begin(), nums.end());

    int freq = 1;
    int ans = nums[0];

    for (int i = 1; i < n; i++) {
        if (nums[i] == nums[i - 1]) {
            freq++;
        }
        else {
            freq = 1;
            ans = nums[i];
        }

        if (freq > n / 2) {
            return ans;
        }
    }

    return (freq > n / 2) ? ans : -1;
}

int main() {
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

    cout << majorityElement(nums);

    return 0;
}


// Time complexity:      O(n\log n)+O(n) =  O(n\log n)

// Shortcut using sorting
// If the majority element is guaranteed to exist, we can simply return the middle element after sorting.

/*
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        return nums[nums.size() / 2];
    }
};
*/