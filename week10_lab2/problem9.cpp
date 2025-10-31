#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, x = 0;
    string operation;

    cout << "Input: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> operation;
        if (operation.find("++") != string::npos)
            x++;
        else if (operation.find("--") != string::npos)
            x--;
    }

    cout << "Output: " << x << endl;
    return 0;
}
