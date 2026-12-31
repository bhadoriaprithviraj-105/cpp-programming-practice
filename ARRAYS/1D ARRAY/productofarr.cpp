#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,7,8,4} ;
   int n = sizeof(arr)/4;               // SIZE OF 1 ELEMENTS = 4 BITS  
   cout << n << endl ; 
   int product =1;
    for (int i=0 ; i<n ; i++){
     product = product * arr[i] ;
    }
    cout << product  ;
 }