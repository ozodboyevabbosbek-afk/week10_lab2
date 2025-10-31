#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string word;
    cout << "Input: ";
    cin >> word;

    int upperCount = 0, lowerCount = 0;

    for (char c : word) {
        if (isupper(c))
            upperCount++;
        else
            lowerCount++;
    }

    if (upperCount > lowerCount) {
        for (char& c : word)
            c = toupper(c);
    } else {
        for (char& c : word)
            c = tolower(c);
    }

    cout << "Output: " << word << endl;

    return 0;
}
