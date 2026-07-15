
#include <iostream>
using namespace std;

int main() {
    int count=0;
    int n, temp, dig;
    
    cout<<"enter num:";
    cin>>n;
    
    temp=n;
    while(n>0){
        dig = n%10;
        count = count*10+dig;
        n = n/10;
    }
    
    if(count == temp){
        cout <<" palindrome";
    } else {
        cout <<" not palindrom";
    }
    return 0;
}