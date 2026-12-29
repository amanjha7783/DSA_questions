
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {

        int n = arr.size();

        int st = 1;
        int end = n - 2;

        while(st <= end) {

            int mid = st + (end - st) / 2;

            // Case 1: Peak element
            if(arr[mid - 1] < arr[mid] &&
               arr[mid] > arr[mid + 1]) {

                return mid;
            }

            // Case 2: Increasing slope
            else if(arr[mid] < arr[mid + 1]) {

                st = mid + 1;
            }

            // Case 3: Decreasing slope
            else {

                end = mid - 1;
            }
        }

        return -1;
    }
};

int main() {

    vector<int> arr = {0, 2, 5, 3, 1};

    Solution obj;

    int result = obj.peakIndexInMountainArray(arr);

    cout << "Peak Index: " << result << endl;
    cout << "Peak Element: " << arr[result] << endl;

    return 0;
}
