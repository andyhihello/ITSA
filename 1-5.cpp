#include <iostream>
#include <string>

using namespace std;

int main(){
    int input,count,index[5];
    cin >> input;
    for(int i = 0; i < 5; i++){
        count = input % 10;
        input = (input - count)/10;
        index[i] = count;
    }

    for(int i = 4; i >= 0; i--){
        for(int j = index[i];j>0;j--){
            cout << "*";
        }
        cout << endl;
    }
}
