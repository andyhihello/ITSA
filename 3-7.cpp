#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, x;
    cin >> n;

    int maxNum = -101; // 因為題目保證 x >= -100

    for (int i = 0; i < n; i++) {
        cin >> x;
        maxNum = max(maxNum, x);
    }

    cout << maxNum << endl;

    return 0;
}