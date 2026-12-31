
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string toLowerCase(string s) {
        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                s[i] = s[i] - 'A' + 'a';
            }
        }

        return s;
    }
};

int main() {
    Solution sol;

    string s;

    cout << "Enter a string: ";
    getline(cin, s);

    string result = sol.toLowerCase(s);

    cout << "Lowercase string: " << result << endl;

    return 0;
}
