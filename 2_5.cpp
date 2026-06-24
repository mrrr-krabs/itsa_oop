#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    unsigned char u = (unsigned char)(n & 0xFF);
    for (int i = 7; i >= 0; i--)
        cout << ((u >> i) & 1);
    cout << endl;
    return 0;
}