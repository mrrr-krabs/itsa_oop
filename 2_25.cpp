#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        string line;
        getline(cin, line);
        int sum = 0;
        for (char c : line) sum += (int)c;
        cout << sum << endl;
    }
    return 0;
}