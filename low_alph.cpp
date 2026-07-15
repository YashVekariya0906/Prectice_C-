// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
    // Write C++ code here
    char x;
    cout << "enter character: ";
    cin >>x;

    (x >= 'a' && x <= 'z') ? cout << "lowercase alphabet" : cout << "not lowercase alphabet";
    
    return 0;
}
