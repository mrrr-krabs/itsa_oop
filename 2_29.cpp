#include <iostream>
#include <string>
using namespace std;
int main() {
    string letters = "ABCDEFGHJKLMNPQRSTUVXYWZIO";
    int codes[]    = {10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35};
    string id;
    cin >> id;
    int idx = letters.find(id[0]);
    int x1 = codes[idx] / 10, x2 = codes[idx] % 10;
    int p = x1 + 9*x2;
    int w[] = {8,7,6,5,4,3,2,1};
    for (int i = 1; i <= 8; i++) p += w[i-1] * (id[i] - '0');
    p += (id[9] - '0');
    cout << (p % 10 == 0 ? "CORRECT!!!" : "WRONG!!!") << endl;
    return 0;
}