#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int u;
    cin >> u;
    auto calc = [](int u, double r1, double r2, double r3, double r4, double r5) {
        double cost = 0;
        if (u <= 120)      cost = u * r1;
        else if (u <= 330) cost = 120*r1 + (u-120)*r2;
        else if (u <= 500) cost = 120*r1 + 210*r2 + (u-330)*r3;
        else if (u <= 700) cost = 120*r1 + 210*r2 + 170*r3 + (u-500)*r4;
        else               cost = 120*r1 + 210*r2 + 170*r3 + 200*r4 + (u-700)*r5;
        return cost;
    };
    double summer    = calc(u, 2.10, 3.02, 4.39, 4.97, 5.63);
    double nonsummer = calc(u, 2.10, 2.68, 3.61, 4.01, 4.50);
    cout << fixed << setprecision(2);
    cout << "Summer months:" << summer << endl;
    cout << "Non-Summer months:" << nonsummer << endl;
    return 0;
}