#include <iostream>
#include <string>
using namespace std;
int main() {
    string line;
    getline(cin, line);
    int freq[26] = {0};
    for (char c : line) {
        if (c >= 'a' && c <= 'z') freq[c - 'a']++;
        else if (c >= 'A' && c <= 'Z') freq[c - 'A']++;
    }
    for (int i = 0; i < 26; i++) {
        cout << freq[i];
        if (i < 25) cout << " ";
    }
    cout << endl;
    return 0;
}