
/*
Given an array of integers arr, return true if and only if it is a valid mountain array.

Recall that arr is a mountain array if and only if:

arr.length >= 3
There exists some i with 0 < i < arr.length - 1 such that:
arr[0] < arr[1] < ... < arr[i - 1] < arr[i] 
arr[i] > arr[i + 1] > ... > arr[arr.length - 1]
*/


#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool validMountainArray(vector<int>& arr) {

        int n = arr.size();
        int i = 0;

        // Check minimum length
        if (n < 3) {
            return false;
        }

        // Climb up the mountain
        while (i < n - 1 && arr[i] < arr[i + 1]) {
            i++;
        }

        // Peak cannot be first or last
        if (i == 0 || i == n - 1) {
            return false;
        }

        // Climb down the mountain
        while (i < n - 1 && arr[i] > arr[i + 1]) {
            i++;
        }

        // Check whether we reached the end
        return i == n - 1;
    }
};

int main() {

    vector<int> arr = {0, 3, 2, 1};

    Solution obj;

    bool result = obj.validMountainArray(arr);

    if (result) {
        cout << "Valid Mountain Array" << endl;
    }
    else {
        cout << "Not a Valid Mountain Array" << endl;
    }

    return 0;
}
