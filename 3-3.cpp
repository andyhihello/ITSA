#include <iostream>
using namespace std;

int main() {
    long long N;
    cin >> N;

    if (N <= 1) {
        cout << "NO" << endl;
        return 0;
    }

    bool prime = true;

    for (long long i = 2; i * i <= N; i++) {
        if (N % i == 0) {
            prime = false;
            break;
        }
    }

    if (prime)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}