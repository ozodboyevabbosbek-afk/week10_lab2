#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool isPalindrome(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    int n = s.length();
    for (int i = 0; i < n / 2; i++) {
        if (s[i] != s[n - i - 1])
            return false;
    }
    return true;
}

int main() {
    string s;
    cout << "Input: ";
    cin >> s;

    if (isPalindrome(s))
        cout << "Output: true" << endl;
    else
        cout << "Output: false" << endl;

    return 0;
}
