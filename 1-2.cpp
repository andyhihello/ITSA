#include <iostream>
#include <string>

using namespace std;

int main(){
    int num,thou,hun,ten,one;
    cin >> num;
    one = num % 10;
    num = (num - one)/10;
    ten = num % 10;
    num = (num - ten)/10;
    hun = num % 10;
    num = (num - hun)/10;
    thou = num % 10;
    cout << thou << endl;
    cout << hun << endl;
    cout << ten << endl;
    cout << one << endl;
}
