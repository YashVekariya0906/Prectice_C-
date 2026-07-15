#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Top half of filled diamond
    for (int i = 1; i <= n; i++) {  
        
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= (2 * i - 1); j++) {
            cout << "*";
        }

        cout << endl;
    }
    // Bottom half of filled diamond    
    for (int i = n - 1; i >= 1; i--) {  
        
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= (2 * i - 1); j++) {
            cout << "*";
        }

        cout << endl;
    }

    //for full sort
    for (int l = 1; l <= (2*n-1); l++) {  
        int line = min(l, 2*n - l);
        for (int i = 1; i <= n - line; i++) {
            cout << "  ";
        }

        for (int i = 1; i <= (2 * line - 1); i++) {
            cout << " *";
        }

        cout << endl;
    }

    
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //     if(i==1 || i==n || j==1 || j==n || i==j || j==(n-i+1)){
    //         cout<<"*"<<" ";
    //     }else{
    //         cout<<"  ";
    //     }
    //     }
    
    //     cout<<endl;
    // }
}