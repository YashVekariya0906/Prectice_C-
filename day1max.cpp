#include<iostream>
using namespace std;
int main{
    int arr[5] = {4,5,7,12,4};
    int max =0;
    for(int i=0; i<5; i++){
        max = max(max, a[i]);
    }
    cout<<max;
    return 0;
}