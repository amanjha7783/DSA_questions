#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int max_water = 0;

        int lp = 0;
        int rp = n - 1;

        while (lp < rp) {

            // Calculate width
            int width = rp - lp;

            // Calculate minimum height
            int ht = min(height[lp], height[rp]);

            // Calculate current water area
            int cr_water = width * ht;

            // Update maximum water area
            max_water = max(max_water, cr_water);

            // Move the shorter height pointer
            if (height[lp] < height[rp]) {
                lp++;
            }
            else {
                rp--;
            }
        }

        return max_water;
    }
};

int main() {
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    if (n < 2) {
        cout << "At least two lines are required.";
        return 0;
    }

    vector<int> height(n);

    cout << "Enter the heights: ";

    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    Solution obj;

    cout << "Maximum Water: "
         << obj.maxArea(height) << endl;

    return 0;
}