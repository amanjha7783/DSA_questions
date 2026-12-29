/*

You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

Return the single element that appears only once.

Your solution must run in O(log n) time and O(1) space.

 

Example 1:

Input: nums = [1,1,2,3,3,4,4,8,8]
Output: 2
Example 2:

Input: nums = [3,3,7,7,10,11,11]
Output: 10
*/


#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        int n = nums.size();

        int st = 0;
        int end = n - 1;

        while (st < end) {

            int mid = st + (end - st) / 2;

            // Make mid even
            if (mid % 2 == 1) {
                mid--;
            }

            // Correct pair -> single is on the right
            if (nums[mid] == nums[mid + 1]) {

                st = mid + 2;
            }

            // Broken pair -> single is on the left
            else {

                end = mid;
            }
        }

        return nums[st];
    }
};

int main() {

    vector<int> nums = {1, 1, 2, 3, 3, 4, 4, 8, 8};

    Solution obj;

    int result = obj.singleNonDuplicate(nums);

    cout << "Single Element: " << result << endl;

    return 0;
}
