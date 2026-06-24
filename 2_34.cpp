#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int h, g;
    while (cin >> h >> g) {
        double w;
        if (g == 1) w = (h - 80) * 0.7;
        else        w = (h - 70) * 0.6;
        cout << fixed << setprecision(1) << w << endl;
    }
    return 0;
}