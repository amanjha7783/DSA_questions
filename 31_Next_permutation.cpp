#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void nextPermutation(vector<int>& nums) {
    int n = nums.size();
    int pivot = -1;

    // Step 1: Find the pivot
    for(int i = n - 2; i >= 0; i--) {
        if(nums[i] < nums[i + 1]) {
            pivot = i;
            break;
        }
    }

    // Special case: Descending order
    if(pivot == -1) {
        reverse(nums.begin(), nums.end());
        return;
    }

    // Step 2: Find next greater element and swap
    for(int i = n - 1; i > pivot; i--) {
        if(nums[i] > nums[pivot]) {
            swap(nums[i], nums[pivot]);
            break;
        }
    }

    // Step 3: Reverse remaining elements
    reverse(nums.begin() + pivot + 1, nums.end());
}

int main() {
    vector<int> nums = {1, 2, 3, 6, 5, 4};

    nextPermutation(nums);

    cout << "Next Permutation: ";

    for(int val : nums) {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}