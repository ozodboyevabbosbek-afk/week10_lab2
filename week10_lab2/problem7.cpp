#include <iostream>
#include <string>
using namespace std;

int countAuthentic(const string& s) {
    bool seen[26] = {false};
    int count = 0;

    for (char c : s) {
        if (!seen[c - 'A']) {
            seen[c - 'A'] = true;
            count++;
        }
    }
    return count;
}

int main() {
    string s;
    cout << "Input: ";
    cin >> s;

    cout << "Output: " << countAuthentic(s) << endl;

    return 0;
}
