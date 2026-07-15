// leap year using conditional operator
#include <iostream>
using namespace std;

int main() {
    // Write C++ code here
    int year;
    cout << "enter year: ";
    cin >>year;

    ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) ? cout << year << "leap year" : cout << year << "not leap year";
    
    return 0;
}
