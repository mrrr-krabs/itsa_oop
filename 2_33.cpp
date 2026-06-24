#include <iostream>
#include <sstream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
    string line;
    while (getline(cin, line)) {
        if (line.empty()) continue;
        istringstream iss(line);
        long long sum = 0;
        int cnt = 0, x;
        while (iss >> x) { sum += x; cnt++; }
        cout << "Size: " << cnt << endl;
        cout << "Average: " << fixed << setprecision(3) << (double)sum/cnt << endl;
    }
    return 0;
}