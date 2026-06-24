#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int t, s;
    cin >> t >> s;
    double salary = 0;
    if (t <= 60) {
        salary = t * s;
    } else if (t <= 120) {
        salary = 60 * s + (t - 60) * s * 1.33;
    } else {
        salary = 60 * s + 60 * s * 1.33 + (t - 120) * s * 1.66;
    }
    cout << fixed << setprecision(1) << salary << endl;
    return 0;
}