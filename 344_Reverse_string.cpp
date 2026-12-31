/*
Write a function that reverses a string. The input string is given as an array of characters s.

You must do this by modifying the input array in-place with O(1) extra memory.

Example 1:

Input: s = ["h","e","l","l","o"]
Output: ["o","l","l","e","h"]
Example 2:

Input: s = ["H","a","n","n","a","h"]
Output: ["h","a","n","n","a","H"]
 */
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();

        int st = 0;
        int end = n - 1;

        while (st < end) {
            swap(s[st], s[end]);

            st++;
            end--;
        }
    }
};

int main() {
    Solution sol;

    vector<char> s = {'h', 'e', 'l', 'l', 'o'};

    sol.reverseString(s);

    cout << "Reversed String: ";

    for (char ch : s) {
        cout << ch;
    }

    cout << endl;

    return 0;
}
