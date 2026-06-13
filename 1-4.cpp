#include <iostream>
#include <string>

using namespace std;

int main(){
    string input;
    cin >> input;
    if (input == "dog") cout << "狗" << endl;
    else if (input == "狗") cout << "dog" << endl;
        
    else if (input == "cat") cout << "貓" << endl;
    else if (input == "貓") cout << "cat" << endl;
        
    else if (input == "duck") cout << "鴨" << endl;
    else if (input == "鴨") cout << "duck" << endl;
        
    else if (input == "cow") cout << "牛" << endl;
    else if (input == "牛") cout << "cow" << endl;
    
    else if (input == "fox") cout << "狐" << endl;
    else if (input == "狐") cout << "fox" << endl;
    
}