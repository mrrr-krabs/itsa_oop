#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<pair<int,int>> trips(n);
    for (int i = 0; i < n; i++)
        cin >> trips[i].first >> trips[i].second;
    sort(trips.begin(), trips.end());
    vector<int> endTimes;
    for (int i = 0; i < n; i++) {
        bool reused = false;
        for (int j = 0; j < (int)endTimes.size(); j++) {
            if (endTimes[j] <= trips[i].first) {
                endTimes[j] = trips[i].second;
                reused = true;
                break;
            }
        }
        if (!reused) endTimes.push_back(trips[i].second);
    }
    cout << endTimes.size() << endl;
    return 0;
}