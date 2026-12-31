#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,78,65,78,48,4,7,8,4} ;
   int n = sizeof(arr)/4;               // SIZE OF 1 ELEMENTS = 4 BITS  
   cout << n << endl ; 
   int sum =0;
    for (int i=0 ; i<n ; i++){
     sum = sum + arr[i] ;
    }
    cout << sum ;
 }