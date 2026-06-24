#include <iostream>
#include <string>
using namespace std;
int main() {
    string ans;
    cin >> ans;
    string guess;
    while (cin >> guess && guess != "0000") {
        int a = 0, b = 0;
        for (int i = 0; i < 4; i++) {
            if (guess[i] == ans[i]) a++;
            else {
                for (int j = 0; j < 4; j++) {
                    if (i != j && guess[i] == ans[j]) { b++; break; }
                }
            }
        }
        cout << a << "A" << b << "B" << endl;
    }
    return 0;
}