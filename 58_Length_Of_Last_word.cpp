
#include <iostream>
#include <string>
using namespace std;

int lengthOfLastWord(string s) {
    int n = s.length();
    int count = 0;
    int i = n - 1;

    // Skip trailing spaces
    while (i >= 0 && s[i] == ' ') {
        i--;
    }

    // Count characters of the last word
    while (i >= 0 && s[i] != ' ') {
        count++;
        i--;
    }

    return count;
}

int main() {
    string s;

    cout << "Enter a string: ";
    getline(cin, s);

    int result = lengthOfLastWord(s);

    cout << "Length of last word: " << result << endl;

    return 0;
}
