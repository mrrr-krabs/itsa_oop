#include <iostream>
using namespace std;
int main() {
    int x, y;
    cin >> x >> y;
    if ((long long)x*x + (long long)y*y <= 100LL*100)
        cout << "inside" << endl;
    else
        cout << "outside" << endl;
    return 0;
}