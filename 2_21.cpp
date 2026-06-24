#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    float nums[10];
    for (int i = 0; i < 10; i++) cin >> nums[i];
    float mx = nums[0], mn = nums[0];
    for (int i = 1; i < 10; i++) {
        if (nums[i] > mx) mx = nums[i];
        if (nums[i] < mn) mn = nums[i];
    }
    cout << fixed << setprecision(2);
    cout << "maximum:" << mx << endl;
    cout << "minimum:" << mn << endl;
    return 0;
}