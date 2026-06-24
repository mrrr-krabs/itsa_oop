#include <iostream>
#include <string>
using namespace std;
int main() {
    string n, m;
    cin >> n >> m;
    int count = 0;
    size_t pos = 0;
    while ((pos = m.find(n, pos)) != string::npos) {
        count++;
        pos++;
    }
    cout << count << endl;
    return 0;
}