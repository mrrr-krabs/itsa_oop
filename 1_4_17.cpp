#include <iostream>
#include <string>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    string s;
    cin >> s;
    int n = s.size();
    int maxPrime = -1;
    for (int i = 0; i < n; i++) {
        int num = 0;
        for (int j = i; j < n; j++) {
            num = num * 10 + (s[j] - '0');
            if (num >= 2 && isPrime(num))
                if (num > maxPrime) maxPrime = num;
        }
    }
    if (maxPrime == -1) cout << "No prime found" << endl;
    else cout << maxPrime << endl;
    return 0;
}