#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        char op;
        int a1, b1, a2, b2;
        cin >> op >> a1 >> b1 >> a2 >> b2;
        int ra, rb;
        if (op == '+') { ra = a1+a2; rb = b1+b2; }
        else if (op == '-') { ra = a1-a2; rb = b1-b2; }
        else { ra = a1*a2 - b1*b2; rb = a1*b2 + b1*a2; }
        cout << ra << " " << rb << endl;
    }
    return 0;
}