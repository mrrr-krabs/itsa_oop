#include <iostream>
using namespace std;
int main() {
    int N, a1, a2, a3;
    char comma;
    cin >> N >> comma >> a1 >> comma >> a2 >> comma >> a3;
    int cost = a1 * 15 + a2 * 20 + a3 * 30;
    int change = N - cost;
    if (change < 0) { cout << "0" << endl; return 0; }
    int c50 = change / 50; change %= 50;
    int c5  = change / 5;  change %= 5;
    int c1  = change;
    cout << c1 << "," << c5 << "," << c50 << endl;
    return 0;
}