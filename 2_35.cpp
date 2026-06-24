#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        int T, m, k;
        cin >> T >> m >> k;
        vector<int> prices(k);
        for (int i = 0; i < k; i++) cin >> prices[i];
        sort(prices.begin(), prices.end());
        if (k < m) { cout << "Impossible" << endl; continue; }
        int total = 0;
        for (int i = 0; i < m; i++) total += prices[i];
        if (total > T) cout << "Impossible" << endl;
        else cout << total << endl;
    }
    return 0;
}