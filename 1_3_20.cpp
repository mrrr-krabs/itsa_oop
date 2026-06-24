#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Not Triangle" << endl;
        return 0;
    }
    int a2 = a*a, b2 = b*b, c2 = c*c;
    int mx;
    if (a2 >= b2 && a2 >= c2) mx = a2;
    else if (b2 >= c2) mx = b2;
    else mx = c2;
    int sum = a2 + b2 + c2 - mx;
    if (sum == mx) cout << "Right Triangle" << endl;
    else if (sum < mx) cout << "Obtuse Triangle" << endl;
    else cout << "Acute Triangle" << endl;
    return 0;
}