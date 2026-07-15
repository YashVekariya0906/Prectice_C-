// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
   string menu = "1. Bruger, 2. Pizza, 3. Sandwich, 4. soda, 5. lassi";
   int arr[5] ={100, 250, 120, 20, 70};
   bool more_order = true;
   int bill = 0;
   
   while(more_order){
       cout<<menu;
       cout<<"enter the intem no: ";
       int item; cin>>item;
       cout<<"enter the quantity: ";
       int qty; cin>>qty;
       
       bill += arr[item-1] * qty;
       
       cout<<"do you want any or order";
       
   }
    return 0;
}