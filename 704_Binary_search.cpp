
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {

        int st = 0;
        int end = nums.size() - 1;

        while (st <= end) {

            int mid = st + (end - st) / 2;

            if (nums[mid] == target) {
                return mid;
            }
            else if (nums[mid] > target) {
                end = mid - 1;
            }
            else {
                st = mid + 1;
            }
        }

        return -1;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {2, 4, 6, 8, 10, 12, 14};
    int target;
    cout << "Enter the target element to search: ";
    cin >> target;
    cout << "Searching for: " << target << endl;

    int result = obj.search(nums, target);

    if (result != -1) {
        cout << "Element found at index: " << result << endl;
    }
    else {
        cout << "Element not found!" << endl;
    }

    return 0;
}
