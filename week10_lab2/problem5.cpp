#include <iostream>
#include <string>
using namespace std;

int count(const string& s, char a) {
    int cnt = 0;
    for (char c : s) {
        if (c == a)
            cnt++;
    }
    return cnt;
}

int main() {
    char a;
    string s;
    cout << "Input: ";
    cin >> a;
    cin.ignore();
    cout << "Enter string: ";
    getline(cin, s);

    cout << "Output: " << count(s, a) << endl;

    return 0;
}
