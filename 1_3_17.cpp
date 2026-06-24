#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        double bmi;
        cin >> bmi;
        if (bmi < 18.5) cout << "體重過輕" << endl;
        else if (bmi < 24) cout << "正常" << endl;
        else if (bmi < 28) cout << "體重過重" << endl;
        else cout << "肥胖" << endl;
    }
    return 0;
}