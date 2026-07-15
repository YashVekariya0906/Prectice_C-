#include <iostream>
using namespace std;

int main(){
    long n=11; 
    cin>>n;
    long count=0;
    if(n<2){cout<<"Neither prime nor composite.\n"; }
    if(n==2){cout<<"Prime.\n"; }
    for(long i=3;i*i<=n;i+=2){ //0(sqrt(n)/2)
        if(n%i==0){
            count++;
        }
    }
    if(count==0){cout<<"Prime.\n";}  
    else {cout<<"Composite.\n";}

    return 0;
}