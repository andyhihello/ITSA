#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int m;
    cin >> m;

    double relative_speed = 100.0 - 30.0 * 2.54; // 23.8 cm/s
    double t = m * 100.0 / relative_speed;

    cout << (int)ceil(t) << endl;

    return 0;
}