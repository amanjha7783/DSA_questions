/*
(This problem is an interactive problem.)

You may recall that an array arr is a mountain array if and only if:

arr.length >= 3
There exists some i with 0 < i < arr.length - 1 such that:
arr[0] < arr[1] < ... < arr[i - 1] < arr[i]
arr[i] > arr[i + 1] > ... > arr[arr.length - 1]
Given a mountain array mountainArr, return the minimum index such that mountainArr.get(index) == target. If such an index does not exist, return -1.

You cannot access the mountain array directly. You may only access the array using a MountainArray interface:

MountainArray.get(k) returns the element of the array at index k (0-indexed).
MountainArray.length() returns the length of the array.
Submissions making more than 100 calls to MountainArray.get will be judged Wrong Answer. Also, any solutions that attempt to circumvent the judge will result in disqualification.

 

Example 1:

Input: mountainArr = [1,2,3,4,5,3,1], target = 3
Output: 2
Explanation: 3 exists in the array, at index=2 and index=5. Return the minimum index, which is 2.
Example 2:

Input: mountainArr = [0,1,2,4,2,1], target = 3
Output: -1
Explanation: 3 does not exist in the array, so we return -1.
 

Constraints:

3 <= mountainArr.length() <= 104
0 <= target <= 109
0 <= mountainArr.get(index) <= 109
*/


#include <iostream>
#include <vector>
using namespace std;

// Custom MountainArray class for VS Code
class MountainArray {

private:
    vector<int> arr;

public:
    MountainArray(vector<int> nums) {
        arr = nums;
    }

    int get(int index) {
        return arr[index];
    }

    int length() {
        return arr.size();
    }
};

class Solution {
public:

    // Step 1: Find peak index
    int peakIndexMountainarray(MountainArray &arr) {

        int n = arr.length();

        int st = 0;
        int end = n - 1;

        while (st < end) {

            int mid = st + (end - st) / 2;

            if (arr.get(mid) < arr.get(mid + 1)) {
                st = mid + 1;
            }
            else {
                end = mid;
            }
        }

        return st;
    }

    // Step 2: Search target
    int findInMountainArray(int target, MountainArray &mountainArr) {

        int n = mountainArr.length();

        int peak = peakIndexMountainarray(mountainArr);

        // Check peak element
        if (target == mountainArr.get(peak)) {
            return peak;
        }

        // Step 3: Binary search on increasing side
        int st = 0;
        int end = peak - 1;

        while (st <= end) {

            int mid = st + (end - st) / 2;

            int value = mountainArr.get(mid);

            if (value == target) {
                return mid;
            }
            else if (value < target) {
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }

        // Step 4: Binary search on decreasing side
        st = peak + 1;
        end = n - 1;

        while (st <= end) {

            int mid = st + (end - st) / 2;

            int value = mountainArr.get(mid);

            if (value == target) {
                return mid;
            }
            else if (value < target) {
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

    vector<int> nums = {1, 2, 3, 4, 5, 3, 1};

    int target = 3;

    MountainArray mountainArr(nums);

    Solution obj;

    int result = obj.findInMountainArray(target, mountainArr);

    cout << "Target: " << target << endl;
    cout << "Target Index: " << result << endl;

    return 0;
}
