// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
    // Write C++ code here
    int x,min,max;
    
    cout<<"enter max and x";
    cin>>max>>x;
    
    int max_val = (x > max) ? (max = x) : (min = x);
    cout<< "max=" <<max<<"\n";
    cout<< "min=" <<min<<"\n";
    
    return 0;
}