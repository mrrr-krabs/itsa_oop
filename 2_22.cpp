#include <iostream>
using namespace std;
int main() {
    int b[3][3];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> b[i][j];
    bool win = false;
    for (int i = 0; i < 3; i++) {
        if (b[i][0] == b[i][1] && b[i][1] == b[i][2]) win = true;
        if (b[0][i] == b[1][i] && b[1][i] == b[2][i]) win = true;
    }
    if (b[0][0] == b[1][1] && b[1][1] == b[2][2]) win = true;
    if (b[0][2] == b[1][1] && b[1][1] == b[2][0]) win = true;
    cout << (win ? "True" : "False") << endl;
    return 0;
}