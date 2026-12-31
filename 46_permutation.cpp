#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void getPermutations(vector<int>& nums, int idx,
                     vector<vector<int>>& ans) {

    // Base case
    if(idx == nums.size()) {
        ans.push_back(nums);
        return;
    }

    for(int i = idx; i < nums.size(); i++) {

        // Choose
        swap(nums[idx], nums[i]);

        // Recursive call
        getPermutations(nums, idx + 1, ans);

        // Backtracking
        swap(nums[idx], nums[i]);
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans;

    getPermutations(nums, 0, ans);

    return ans;
}

int main() {
    vector<int> nums = {1, 2, 3};

    vector<vector<int>> ans = permute(nums);

    cout << "All Permutations:" << endl;

    for(vector<int>& p : ans) {
        for(int val : p) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}