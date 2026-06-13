#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int minute;
    cin >> minute;

    double fee = minute * 0.9;

    if (minute > 800 && minute < 1500) {
        fee *= 0.9;
    }
    else if (minute >= 1500) {
        fee *= 0.79;
    }

    cout << fixed << setprecision(1) << fee << endl;

    return 0;
}