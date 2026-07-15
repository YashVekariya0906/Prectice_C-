
#include <iostream>
using namespace std;

int main() {
    
    int x,n;
    cout<<"enter cost price";
    cin>>x;
    cout<<"enter selling price";
    cin>>n;
    
    if(x == n){
        cout<<"no profit or loss";
    }else if(x < n){
        int y;
        y = ((n-x)*100)/x;
        cout<<"profit of "<<y<<"%";
    }else{
        int y;
        y = ((x-n)*100)/x;
        cout<<"loss of "<<y<<"%";
    }
    
    return 0;
}