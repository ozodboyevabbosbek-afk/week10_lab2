#include <iostream>
#include <string>
using namespace std;

void reverseString(string& s) {
    int n = s.length();
    for (int i = 0; i < n / 2; i++) {
        swap(s[i], s[n - i - 1]);
    }
    cout << s << endl;
}

int main() {
    string s;
    cout << "Input: ";
    cin >> s;
    cout << "Output: ";
    reverseString(s);
    return 0;
}
