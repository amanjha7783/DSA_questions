// 1. What is Pair Sum?
// You are given a sorted array and a target value. You have to find two different elements whose sum is equal to the target.



#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int n = nums.size();

        int st = 0;
        int end = n - 1;

        while (st < end) {

            int sum = nums[st] + nums[end];

            if (sum == target) {
                return {st, end};
            }
            else if (sum > target) {
                end--;
            }
            else {
                st++;
            }
        }

        return {};
    }
};

int main() {

    Solution obj;

    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = obj.twoSum(nums, target);

    if (!ans.empty()) {
        cout << "Indices: " << ans[0] << ", " << ans[1] << endl;
    }
    else {
        cout << "No solution found!" << endl;
    }

    return 0;
}
