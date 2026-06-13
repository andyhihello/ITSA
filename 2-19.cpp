#include <iostream>
using namespace std;

int main() {
    int M, N;
    cin >> M >> N;

    while (N != 0) {
        int r = M % N;
        M = N;
        N = r;
    }

    cout << M << endl;

    return 0;
}