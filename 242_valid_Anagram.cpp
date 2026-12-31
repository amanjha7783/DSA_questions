
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {

        // If lengths are different
        if (s.size() != t.size()) {
            return false;
        }

        vector<int> freq(26, 0);

        // Count characters in s and t
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        // Check frequencies
        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                return false;
            }
        }

        return true;
    }
};

int main() {
    Solution sol;

    string s, t;

    cout << "Enter first string: ";
    cin >> s;

    cout << "Enter second string: ";
    cin >> t;

    if (sol.isAnagram(s, t)) {
        cout << "Both strings are Anagrams." << endl;
    }
    else {
        cout << "Both strings are NOT Anagrams." << endl;
    }

    return 0;
}
/* new line*/