#include <iostream>
using namespace std;

int main() {
    long long N;
    cin >> N;

    long long days = N / 86400;
    N %= 86400;

    long long hours = N / 3600;
    N %= 3600;

    long long minutes = N / 60;
    long long seconds = N % 60;

    cout << days << " days" << endl;
    cout << hours << " hours" << endl;
    cout << minutes << " minutes" << endl;
    cout << seconds << " seconds" << endl;

    return 0;
}