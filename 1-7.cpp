#include <iostream>

using namespace std;

int main() {
    int mode;
    if (cin >> mode) {
        if (mode == 1) { 
            for (int i = 1; i <= 5; i++) {

                for (int j = 1; j <= 5 - i; j++) cout << " ";
                
                if (i == 1) cout << "*"; 
                else if (i == 5) { 
                    for (int j = 1; j <= 9; j++) cout << "*";
                } else {
                    cout << "*"; 
                    for (int j = 1; j <= 2 * i - 3; j++) cout << " "; 
                    cout << "*"; 
                }
                cout << endl;
            }
        } 
        else if (mode == 2) { 
            for (int i = 1; i <= 5; i++) {
                for (int j = 1; j <= 5 - i; j++) cout << " ";
                for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
                cout << endl;
            }
        } 
        else if (mode == 3) { 
            for (int i = 5; i >= 1; i--) {
                for (int j = 1; j <= 5 - i; j++) cout << " "; 
                for (int j = 1; j <= 2 * i - 1; j++) cout << "*"; 
                cout << endl;
            }
        }
    }
    return 0;
}