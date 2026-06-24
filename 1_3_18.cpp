#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int n;
    cin >> n;
    int maxScore = 0, above900 = 0, between600_700 = 0, total = 0;
    for (int i = 0; i < n; i++) {
        int s;
        cin >> s;
        if (s > maxScore) maxScore = s;
        if (s >= 900) above900++;
        if (s >= 600 && s <= 700) between600_700++;
        total += s;
    }
    cout << maxScore << endl;
    cout << above900 << endl;
    cout << between600_700 << endl;
    cout << fixed << setprecision(1) << (double)total / n << endl;
    return 0;
}