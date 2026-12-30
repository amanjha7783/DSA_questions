#include <iostream>
#include <vector>
using namespace std;

int removeElement(vector<int>& nums, int val) {
    int n = nums.size();
    int j = 0;

    for(int i = 0; i < n; i++) {
        if(nums[i] != val) {
            nums[j] = nums[i];
            j++;
        }
    }

    return j;
}

int main() {
    int n, val;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter value to remove: ";
    cin >> val;

    int k = removeElement(nums, val);

    cout << "Remaining elements: " << k << endl;

    cout << "Modified array: ";
    for(int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}